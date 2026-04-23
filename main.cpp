#include <iostream>
#include "Name.h"
#include "Andrejs.h"
#include "Violeta.h"
using namespace std;

int main()
{
    const int array_size = 2;
    Name *Names[array_size];

    Andrejs a;
    a.setName("Andrejs");

    Violeta v;
    v.setName("Violeta");

    Names[0] = &a;
    Names[1] = &v;

    for (int i=0; i<array_size; i++)
        Names[i]->Print();

    return 0;
}