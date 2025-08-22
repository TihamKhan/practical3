#include <iostream>
#include <string>
#include "Person.h"

PersonList createPersonList(int n);

int main() {
    int n = 4;
    PersonList list = createPersonList(n);
    delete[] list.people;
    return 0;
}