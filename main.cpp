#include <iostream>
#include "Name.h"
#include "Andrejs.h"
#include "Marija.h"

int main() {
    // Original array with 1 object, now resized to 2
    Name* nameList[2];

    // First object: Andrejs
    nameList[0] = new Andrejs();

    // Second object: Marija
    nameList[1] = new Marija();

    // Print all names
    for (int i = 0; i < 2; i++) {
        nameList[i]->print();
    }

    // Clean up
    for (int i = 0; i < 2; i++) {
        delete nameList[i];
    }

    return 0;
}
