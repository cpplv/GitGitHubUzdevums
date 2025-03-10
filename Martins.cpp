#include <iostream>
#include "Name.h"
#include "Martins.h"

using namespace std;

Martins::Martins(string n)
{
	name=n;
}

void Martins::setName(string n)
{
	name=n;
}

void Martins::Print() const
{
	cout << name << endl;
}


