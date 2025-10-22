#include "Compte.h"

Compte::Compte(string num, double soldeInitial, string dev)
{
	this->numeroCompte = num;
	this->solde = soldeInitial;
	this->devise = dev;
}

void Compte::afficherCompte() const
{
	cout << "Compte N°: " << this->numeroCompte << ", Solde: " << this->solde << " " << this->devise << endl;
}
