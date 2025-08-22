#include <iostream>
#include "Person.h"
#include <string>



PersonList createPersonList(int n);
PersonList deepCopyPersonList(PersonList pl);

int main() {
    int n = 3;
    PersonList original = createPersonList(n);
    PersonList copy = deepCopyPersonList(original);
    delete[] original.people;
    delete[] copy.people;
    return 0;
}