#ifndef SCHEME_ELECTRIC_HPP
#define SCHEME_ELECTRIC_HPP

#include "Cable.hpp"

struct Consumer {
	std::wstring name = L"name me...";
	double inputPower = 0;
	double outputPower = 0;
};
struct Pole {
	std::wstring name = L"name me...";
	Pole* prev = NULL;
	Cable* cableFromPrev = NULL;
	std::vector<Consumer> clients;
	std::vector<Pole*> nexts;
};

class Scheme {
private:
	Pole* head;
	std::vector<Pole*> polesByPosID;

	void clearHeap(Pole*& current);
	void updateTheCount();
	void setTheHead(unsigned target);
	void displayPole(Pole* pole);
	Scheme(Pole* head);
public:
	Scheme();
	~Scheme();

	unsigned getPolesCount();
	bool addPole(unsigned targetPoleID);
	bool setPoleName(std::wstring newName, unsigned target);
	bool setConsumerName(std::wstring newName, unsigned targetPole, unsigned targetConsumer);
	bool setCableProps(const Cable& cableProps, unsigned target);
	bool addConsumer(const Consumer& client, unsigned targetPoleID);
	bool removeConsumer(unsigned targetPole, unsigned targetConsumer);
	bool removeWholeBranch(unsigned targetPole);
	Scheme* separateIntoBranches(unsigned newSeparateHeadPole);
	bool mergeSchemesByPoles(Scheme*& submerged, unsigned attachedThis, unsigned attachedOther);
	void displayPoles();

	Pole* operator[](unsigned n);
};

#endif