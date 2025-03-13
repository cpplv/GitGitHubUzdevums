#include <iostream>
#include "Name.h"
#include "Elvis.h"

using namespace std;

Elvis::Elvis(string n)
{
	name=n;
}

void Elvis::setName(string n)
{
	name=n;
}

void Elvis::Print() const
{
	cout << name << endl;
}