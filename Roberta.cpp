#include <iostream>
#include "Name.h"
#include "Roberta.h"

using namespace std;

Roberta::Roberta(string n)
{
	name=n;
}

void Roberta::setName(string n)
{
	name=n;
}

void Roberta::Print() const
{
	cout << name << endl;
}