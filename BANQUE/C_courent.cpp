#include "C_courent.h"

C_courent::C_courent(string num, double soldeInitial, string dev, Date d,double p):Compte(num,soldeInitial,dev,d) {
	this->plafond = p;
}
Compte C_courent::debiter(double s) {
	if (this->solde < s || this->solde - s < this->plafond) {
		cout << "montant invalide";
		return *this;
	}
	this->solde -= s;
	return *this;
}

void C_courent::afficherCompte() const
{
	cout << " ********** info compte **************" << endl;
	cout << "Compte N°: " << this->numeroCompte << ", Solde: " << this->solde << " " << this->devise << endl;
	cout << "Date de creation de compte ";
	this->createdon.afficherDate();
	cout << "le plafond est: " << this->plafond << endl;

}