#include "Date.h"

Date::Date()
{
	this->jour = 1;
	this->mois = 1;
	this->annee = 2000;
}

Date::Date(int j, int m, int a) : jour(j), mois(m), annee(a) {
	cout << "call for constructeur date" << endl;
}

void Date::afficherDate() const
{
	cout << this->jour << "/" << this->mois << "/" << this->annee << endl;

}
bool Date::avantDelai(Date aujour) {
	if ((this->annee < aujour.annee) || ((this->annee == aujour.annee) && (this->mois < aujour.mois)) || ((this->annee == aujour.annee) && (this->mois == aujour.mois) && (this->jour < aujour.jour))) {
		return 1;
	}
	else { return 0; }
	}

