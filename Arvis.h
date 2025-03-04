#include <iostream>
#include "Name.h"
using namespace std;

class Arvis: public Name
{
	public:
		Arvis(string = "DefaultName");
		virtual void setName(string);
		void Print() const;
		
	private:
		string name;
};
