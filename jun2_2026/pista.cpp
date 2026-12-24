#include "pista.h"
#include <fstream>
using namespace std;
Pista::Pista(int maxaviona) :maxaviona(maxaviona)
{
	tr = 0;
	niz = new Avion*[maxaviona];
	for (int i = 0;i < maxaviona;i++)
	{
		niz[i] = nullptr;
	}
}

Pista::~Pista()
{

}

void Pista::Dodaj(Avion* a)
{
	if (a != nullptr &&tr<maxaviona)
	{
		niz[tr++] = a;
		
	}
}

int Pista::SacuvajUFajl(const char* naziv)
{
	ofstream fajl(naziv);
	if (!fajl.is_open())
	{
		cout << "FAJL NIJE OTVOREN";
		return 0;
	}
	for (int i = 0;i < tr;i++)
	{
		fajl << *niz[i];
	}
	fajl.close();
}

Pista Pista::PopunjeniPreko95() const
{
	Pista nova(tr);
	
	for (int i = 0;i < tr;i++)
	{	
		if (niz[i]->stepen() > 0.9)
		{
			nova.Dodaj(niz[i]->clone());
			
		}
	}

	return nova;
}

void Pista::ReorganizujAvioneNaPisti()
{
	
	for (int i = 0;i < tr-1;i++)
	{
		for (int j = i + 1;j < tr;j++)
		{
			if (niz[i]->stepen() < niz[j]->stepen())
			{
				Avion* a = niz[i];
				niz[i] = niz[j];
				niz[j] = a;
			}
		}

	}
}

const char* Pista::AvioKompanijaSaNajvecimStepeonPopunjenostiKapaciteta() 
{
	float maxstepen = -1.0;
	const char* maxkompanija=nullptr;

	for (int i = 0;i < tr;i++)
	{
		const char* trenutna;
		float sumastepena = 0;
		int brojaviona = 0;
		trenutna = niz[i]->getNaziv();
		for (int j = 0;j < tr;j++)
		{
			if (strcmp(niz[j]->getNaziv(),trenutna) == 0)
			{
				sumastepena += niz[j]->stepen();
				brojaviona++;
			}
		}
		sumastepena = sumastepena / brojaviona;
		if (sumastepena > maxstepen)
		{
			maxstepen = sumastepena;
			maxkompanija = trenutna;
		}


	}
	return (maxkompanija != nullptr) ? maxkompanija : "";
	
}

ostream& operator<<(ostream& out,const Pista& p)
{
	for (int i = 0;i < p.tr;i++)
	{
		out << *p.niz[i];
	}
	return out;
}
