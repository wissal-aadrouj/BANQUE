#pragma once
#include <iostream>
using namespace std;
class Date
{
private:
	int jour;
	int mois;
	int annee;
public:
	Date();
	Date(int j, int m, int a);
	void afficherDate() const;
	bool avantDelai(Date);
};

