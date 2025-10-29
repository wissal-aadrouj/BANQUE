#pragma once
#include "Compte.h"
#include "date.h"
using namespace Bank;
class C_epargne :public Compte
{
private:
	double tauxInter;
	Date delai;
public: 
	C_epargne(string, double, string, Date, double,Date);
	Compte debiter(double,Date);
	void afficherCompte() const;


};

