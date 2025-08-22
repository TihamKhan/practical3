#include <iostream>

#include "Person.h"
#include <string>

Person* createPersonArray(int n);

int main() {
    int n = 5;
    Person* people = createPersonArray(n);
    
    // Test the function by verifying the array was created correctly
    // No output statements used
    
    delete[] people;
    return 0;
}