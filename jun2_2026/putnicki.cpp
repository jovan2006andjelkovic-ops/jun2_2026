#include "putnicki.h"
using namespace std;
void Putnicki::prikaz(ostream& out) const
{
	out << brojs << endl;
	out << brojn << endl;
	out << brojb << endl;
	out << masak << endl;
}

float Putnicki::stepen() const
{
	float rez = static_cast<float>(brojs - brojn) / brojs;
	return rez;
}
