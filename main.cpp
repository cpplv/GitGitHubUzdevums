#include <iostream>
#include "Name.h"
#include "Andrejs.h"
#include "Arvis.h"
using namespace std;

int main()
{
	const int array_size = 2;
	Name *Names[array_size];
	
	Andrejs a;
	a.setName("Andrejs");	
	Names[0] = &a;
	
	Arvis b;
    b.setName("Arvis");
    Names[1] = &b;
	
	for (int i=0; i<array_size; i++)
		Names[i]->Print();
	
	return 0;
}
