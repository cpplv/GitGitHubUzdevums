#include <iostream>
#include "Name.h"
using namespace std;

class Roberta: public Name
{
	public:
		Roberta(string = "DefaultName");
		virtual void setName(string);
		void Print() const;
		
	private:
		string name;
};