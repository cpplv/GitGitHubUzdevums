#include <iostream>
#include "Name.h"
using namespace std;

class Agnija : public Name
{
public:
    Agnija(string = "DefaultName");
    virtual void setName(string);
    void Print() const;

private:
    string name;
};
