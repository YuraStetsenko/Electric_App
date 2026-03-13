#include "Scheme.hpp"




void Scheme::clearHeap(Pole*& node) {
	if (!node)
		return;

	Pole* current = node;

	while (current->nexts.size())
		current = current->nexts[0];
	current = current->prev;

	while (current)
	{
		delete current->nexts[0]->cableFromPrev;
		delete current->nexts[0];
		current->nexts.erase(current->nexts.begin());

		while (current->nexts.size())
			current = current->nexts[0];

		current = current->prev;
	}

	delete node;
	if (&node == &head)
		node = NULL; //equivalent to// head = NULL;
}
void Scheme::updateTheCount() {
	polesByPosID.clear();
	if (!head)
		return;

	polesByPosID.push_back(head);

	for (int i = 0; i < polesByPosID.size(); i++)
		for (auto& subpole : polesByPosID[i]->nexts)
			polesByPosID.push_back(subpole);
}
void Scheme::setTheHead(unsigned target) {
	if (!head || !target)
		return;
	Pole* current = (*this)[target];
	if (!current || !current->prev)
		return;

	std::vector<Pole*> branchLineToReorder({ current });

	while (current->prev)
	{
		current = current->prev;
		branchLineToReorder.push_back(current);
	}

	for (int i = branchLineToReorder.size() - 1; i > 0; i--) 
	{
		branchLineToReorder[i]->nexts.erase(std::find(branchLineToReorder[i]->nexts.begin(), branchLineToReorder[i]->nexts.end(), branchLineToReorder[i - 1]));
		std::swap(branchLineToReorder[i]->cableFromPrev, branchLineToReorder[i - 1]->cableFromPrev);
		branchLineToReorder[i]->prev = branchLineToReorder[i - 1];
		branchLineToReorder[i - 1]->nexts.push_back(branchLineToReorder[i]);
	}
	branchLineToReorder[0]->prev = NULL;
	
	head = branchLineToReorder[0];

	updateTheCount();
}

Scheme::Scheme() {
	head = new Pole();
	head->name = L"START";

	updateTheCount();
}
Scheme::Scheme(Pole* Head) {
	head = Head;

	if (head) 
	{
		if (head->cableFromPrev) 
		{
			delete head->cableFromPrev;
			head->cableFromPrev = NULL;
		}
		if (head->prev)
		{
			for (auto IT = head->prev->nexts.begin(); IT != head->prev->nexts.end(); IT++)
				if (!(*IT)->cableFromPrev)
				{
					head->prev->nexts.erase(IT);

					updateTheCount();
					return;
				}
		}
	}

	updateTheCount();
}
Scheme::~Scheme() {
	if (!head)
		return;

	clearHeap(head);
}

unsigned Scheme::getPolesCount() { return polesByPosID.size(); }
bool Scheme::addPole(unsigned targetPole) {
	if (!head)
		return false;
	Pole* branchTarget = (*this)[targetPole];
	if (!branchTarget)
		return false;

	Pole* newPole = new Pole({ L"name me...", branchTarget, new Cable(Cable::A_16), std::vector<Consumer>(), std::vector<Pole*>() });
	branchTarget->nexts.push_back(newPole);

	updateTheCount();

	return true;
}
bool Scheme::addConsumer(const Consumer& client, unsigned targetPole) {
	Pole* branchTarget = (*this)[targetPole];
	if (!branchTarget)
		return false;

	branchTarget->clients.push_back(client);

	return true;
}
bool Scheme::removeConsumer(unsigned targetPole, unsigned targetConsumer) {
	Pole* branchTarget = (*this)[targetPole];
	if (!branchTarget || !(targetConsumer >= (*this)[targetPole]->clients.size()))
		return false;

	std::erase_if((*this)[targetPole]->clients, [&](Consumer& CheckedClient) /* => */ {
		if (targetConsumer >= (*this)[targetPole]->clients.size() || &CheckedClient != &(*this)[targetPole]->clients[targetConsumer]) 
			return false;
		return true;
		});

	return true;
}
bool Scheme::setPoleName(std::wstring newName, unsigned target) {
	if (!(*this)[target])
		return false;

	(*this)[target]->name = newName;

	return true;
}
bool Scheme::setConsumerName(std::wstring newName, unsigned targetPole, unsigned targetConsumer) {
	if (!(*this)[targetPole] || !(targetConsumer >= (*this)[targetPole]->clients.size()))
		return false;

	(*this)[targetPole]->clients[targetConsumer].name = newName;

	return true;
}
bool Scheme::setCableProps(const Cable& cableProps, unsigned target) {
	if (!(*this)[target])
		return false;

	*(*this)[target]->cableFromPrev = cableProps;

	return true;
}
bool Scheme::removeWholeBranch(unsigned targetPole) {
	Pole* target = (*this)[targetPole];
	if (!target)
		return false;
	else if (targetPole == 0)
	{
		clearHeap(head);
		updateTheCount();
		return true;
	}

	delete target->cableFromPrev;
	target->cableFromPrev = NULL;
	for (auto IT = target->prev->nexts.begin(); IT != target->prev->nexts.end(); IT++)
		if ((*IT)->cableFromPrev == NULL)
		{
			target->prev->nexts.erase(IT);
			break;
		}

	target->prev = NULL;
	clearHeap(target);

	updateTheCount();

	return true;
}
Scheme* Scheme::separateIntoBranches(unsigned newSeparateHeadPole) {
	if (!head)
		return NULL;
	if (!newSeparateHeadPole)
		return this; //be carefull
	Pole* target = (*this)[newSeparateHeadPole];
	if (!target)
		return NULL;

	updateTheCount();

	return new Scheme(target);
}
bool Scheme::mergeSchemesByPoles(Scheme*& submerged, unsigned attachedThis, unsigned attachedOther) {
	if (!submerged || !head || !submerged->head || submerged == this || !(*this)[attachedThis] || !(*submerged)[attachedOther])
		return false;

	submerged->setTheHead(attachedOther);
	submerged->head->prev = (*this)[attachedThis];
	submerged->head->cableFromPrev = new Cable(Cable::A_16);
	(*this)[attachedThis]->nexts.push_back(submerged->head);

	submerged->head = NULL;
	submerged->polesByPosID.clear();
	submerged->updateTheCount();

	updateTheCount();

	return true;
}
static int inc = 0;
void Scheme::displayPole(Pole* pole) {
	if (!pole)
		return;
	
	std::wcout << "Pole[" << inc++ << "]" << "\n";
	std::wcout << "Name: " << pole->name << "\n";
	std::wcout << "This: " << pole << "\n";
	std::wcout << "Previous: " << pole->prev << "\n";
	if (pole->nexts.size())
		std::wcout << "\nNexts:\n";
	for (int i = 0, size = pole->nexts.size(); i < size; i++)
		std::wcout << "next[" << i << "]:" << pole->nexts[i] << "\n";
	if (pole->clients.size())
		std::wcout << "\nConsumers:\n";
	for (int i = 0, size = pole->clients.size(); i < size; i++) {
		std::wcout << "consumer[" << i << "]:" << "\n";
		std::wcout << "   Name: " << pole->clients[i].name << "\n";
		std::wcout << "   Input power: " << pole->clients[i].inputPower << "\n";
		std::wcout << "   Output power: " << pole->clients[i].outputPower << "\n";
	}
}
void Scheme::displayPoles() {
	inc = 0;
	std::wcout << "===========================================\n\n";
	for (auto& pole : polesByPosID) {
		
		displayPole(pole);
		std::wcout << "\n===========================================\n\n";
	}
}

Pole* Scheme::operator[](unsigned n){
	if (n >= polesByPosID.size())
		return NULL;
	
	return polesByPosID[n];
}
