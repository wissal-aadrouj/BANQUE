#include "Date.h"

Date::Date(int j, int m, int a) : jour(j), mois(m), annee(a) {
	cout << "call for constructeur date" << endl;
}

void Date::afficherDate() const
{
	cout << this->jour << "/" << this->mois << "/" << this->annee;
}
