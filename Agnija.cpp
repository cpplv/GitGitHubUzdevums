#include <iostream>
#include "Name.h"
#include "Agnija.h"

using namespace std;

Agnija::Agnija(string n)
{
    name = n;
}

void Agnija::setName(string n)
{
    name = n;
}

void Agnija::Print() const
{
    cout << name << endl;
}