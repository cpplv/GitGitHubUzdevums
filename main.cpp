#include <iostream>
#include "Name.h"
#include "Andrejs.h"
#include "Marija.h"

int main() {
    Name* nameList[2];

    nameList[0] = new Andrejs();
    nameList[1] = new Marija();

    for (int i = 0; i < 2; i++) {
        nameList[i]->print();
    }

    for (int i = 0; i < 2; i++) {
        delete nameList[i];
    }

    return 0;
}
