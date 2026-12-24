#define _CRT_SECURE_NO_WARNINGS
#include "avion.h"
#include <iostream>
#include <cstring>
using namespace std;
Avion::Avion(const char* kod, const char* naziv)
{	if(kod!=nullptr)
	{ 
	this->kod = new char[strlen(kod) + 1];
	strcpy(this->kod, kod);
	}
if (naziv != nullptr)
{
	this->naziv= new char[strlen(naziv) + 1];
	strcpy(this->naziv, naziv);
}
}

Avion::Avion(const Avion& a)
{
	{
		this->kod = nullptr;
		if (a.kod != nullptr)
		{
			kod = new char[strlen(a.kod) + 1];
			strcpy(this->kod, a.kod);
		}
		this->naziv = nullptr;
		if (a.naziv != nullptr)
		{
			naziv = new char[strlen(a.naziv) + 1];
			strcpy(this->naziv, a.naziv);
		}
	}
	
}

Avion::~Avion()
{
	delete[] naziv;
	delete[] kod;
}

ostream& operator<<(ostream& out, const Avion& a)
{

	out << a.kod << endl;
	out << a.naziv << endl;
	a.prikaz(out);
	return out;
}

void Avion::prikaz(ostream& out) const {
	
}

const char* Avion::getNaziv()
{
	return naziv;
}
