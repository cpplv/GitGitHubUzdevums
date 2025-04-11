#ifndef MARIJA_H
#define MARIJA_H

#include "Name.h"
#include <iostream>

class Marija : public Name {
public:
    void print() override {
        std::cout << "Marija" << std::endl;
    }
};

#endif
