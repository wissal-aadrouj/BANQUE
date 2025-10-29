#include "Compte.h"
#include "Date.h"
using namespace Bank;

Compte::Compte(string num, double soldeInitial,string dev, Date d):createdon(d)
{
	this->numeroCompte = num;
	this->solde = soldeInitial;
	this->devise = dev;
}

void Compte::afficherCompte() const
{
	cout << " ********** info compte **************"<< endl;
	cout << "Compte N°: " << this->numeroCompte << ", Solde: " << this->solde << " " << this->devise << endl;
	cout << "Date de creation de compte ";
	this->createdon.afficherDate();
}

Compte Bank::Compte::crediter(double s)
{   
	this->solde += s;
	return *this;


}

Compte Bank::Compte::debiter(double s)
{  
	if (this->solde < s) {
		cout << "montant invalide";
		return *this;
	}
	this->solde -= s;
	return *this;

}

