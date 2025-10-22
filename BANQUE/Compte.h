#pragma once
#include <iostream>
using namespace std;
class Compte
{
	private:
	string numeroCompte;
	double solde;
	string devise;
public:
	Compte(string num, double soldeInitial, string dev);
	void afficherCompte() const;
};

