#include <iostream>
#include "Person.h"
#include <string>



PersonList createPersonList(int n);
PersonList shallowCopyPersonList(PersonList pl);

int main() {
    int n = 3;
    PersonList original = createPersonList(n);
    PersonList copy = shallowCopyPersonList(original);
    delete[] original.people;
    return 0;
}
