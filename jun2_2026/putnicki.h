#pragma once
#include "avion.h"



class Putnicki :public Avion {
private:
	int brojs;
	int brojn;
	int brojb;
	float masak;
public:
	Putnicki(const char* kod, const char* naziv, int brojs, int brojn, int brojb, float masak) :Avion(kod, naziv) ,brojs(brojs),brojn(brojn),brojb(brojb),masak(masak) {};
	void prikaz(std::ostream& out) const override;
	float stepen() const override;

	Avion* clone() { return new Putnicki(*this); }
};