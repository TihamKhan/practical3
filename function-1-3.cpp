#include <iostream> 

#include <string>

#include "Person.h"

PersonList deepCopyPersonList(PersonList pl) {
    PersonList copy;
    copy.numPeople = pl.numPeople;
    
    if (pl.numPeople <= 0 || pl.people == nullptr) {
        copy.people = nullptr;
        return copy;
    }
    
    copy.people = new Person[pl.numPeople];
    
    for (int i = 0; i < pl.numPeople; i++) {
        copy.people[i].name = pl.people[i].name;
        copy.people[i].age = pl.people[i].age;
    }
    
    return copy;
}