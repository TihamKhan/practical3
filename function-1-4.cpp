#include <iostream>
#include "Person.h"
#include <string>


PersonList shallowCopyPersonList(PersonList pl) {
    PersonList copy;
    copy.numPeople = pl.numPeople;
    copy.people = pl.people;
    return copy;
}