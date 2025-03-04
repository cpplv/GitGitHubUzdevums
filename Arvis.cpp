#include <iostream>
#include "Name.h"
#include "Arvis.h"

using namespace std;

Arvis::Arvis(string n)
{
	name=n;
}

void Arviss::setName(string n)
{
	name=n;
}

void Arvis::Print() const
{
	cout << name << endl;
}


