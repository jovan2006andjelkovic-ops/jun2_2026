#include "teretni.h"

void Teretni::prikaz(ostream& out) const
{
	out << domet << endl;
	out << maxmasa << endl;
	out << trmasa << endl;
}

float Teretni::stepen() const
{
	return static_cast<float>(trmasa) / maxmasa;
}
