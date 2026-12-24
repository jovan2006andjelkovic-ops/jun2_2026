#pragma once
#include "avion.h"
using namespace std;

class Teretni :public Avion {

private:
	float domet;
	float maxmasa;
	float trmasa;
public:
	Teretni(const char* kod, const char* naziv, float domet, float maxmasa, float trmasa) :Avion(kod, naziv), domet(domet), maxmasa(maxmasa), trmasa(trmasa) {};
	void prikaz(ostream& out) const override;
	float stepen() const override;
	Avion* clone() { return new Teretni(*this); }



};