#include "C_epargne.h"


C_epargne::C_epargne(string num, double soldeInitial, string dev, Date d, double T, Date dl) :Compte(num, soldeInitial, dev, d) {
	this->tauxInter = T;
	this->delai = dl;
}

Compte C_epargne::debiter(double s,Date aujour) {
	if (this->solde < s) {
		cout << "montant invalide";
		return *this;
	}
	else if (this->delai.avantDelai(aujour)) {
		this->solde -= s;
		return *this;
	}
	else {
		this->solde -= s;
		this->tauxInter -= 0.02;
		return *this;
	}
}

void C_epargne::afficherCompte() const
{
	cout << " ********** info compte **************" << endl;
	cout << "Compte N°: " << this->numeroCompte << ", Solde: " << this->solde << " " << this->devise << endl;
	cout << "Date de creation de compte " << endl;
	this->createdon.afficherDate();
	cout << "le taux d'interet est: " << this->tauxInter << endl;
	cout << "le delai pour le blockage" << endl;
	this->delai.afficherDate();

}