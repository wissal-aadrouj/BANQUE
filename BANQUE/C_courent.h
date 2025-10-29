#pragma once
#include "Compte.h"
using namespace Bank;
class C_courent : public Compte
{
private :
	double plafond;
public:
	C_courent(string, double, string, Date,double);
	Compte debiter(double);
	void afficherCompte() const;

};

