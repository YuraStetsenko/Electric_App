#include "headers.hpp"
#include "Scheme.hpp"


int wmain() {
    names::setLanguage(names::currentLanguage);
    
    Scheme* n = new Scheme;
    n->addPole(0);
    n->addPole(0);
    n->addPole(1);
    n->addPole(1);

    Scheme* n2 = new Scheme;
    n2->addPole(0);
    n2->addPole(1);
    n2->addPole(1);
    n2->addPole(1);

    n->addConsumer(Consumer(),2);

    n->removeWholeBranch(0);
    n->removeWholeBranch(0);

    n->displayPoles();

    delete n;
    delete n2;
}