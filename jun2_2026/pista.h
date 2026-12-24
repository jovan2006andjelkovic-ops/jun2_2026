#pragma once
#include "avion.h"
using namespace std;
class Pista {
private:
	int maxaviona;
	int tr;
	Avion** niz;

public:
	Pista(int maxaviona);
	~Pista();
	void Dodaj(Avion* a);
	int SacuvajUFajl(const char* naziv);
	Pista PopunjeniPreko95() const;
	friend ostream& operator<<(ostream& out,const Pista& p);

	void ReorganizujAvioneNaPisti();

	const char* AvioKompanijaSaNajvecimStepeonPopunjenostiKapaciteta();
};