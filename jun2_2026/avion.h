#pragma once
#include <iostream>

class Avion {
	char* kod;
	char* naziv;
public:
	Avion(const char* kod, const char* naziv);
	Avion(const Avion& a);
	virtual Avion* clone() { return nullptr; }

	virtual ~Avion();

	void virtual prikaz(std::ostream& out) const;
	float virtual stepen() const { return 0; };
	//geter naziva kompanije;

	const char* getNaziv();


	friend std::ostream& operator <<(std::ostream& out, const Avion& a);
};