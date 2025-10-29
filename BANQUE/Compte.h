#pragma once
#include <iostream>
#include "Date.h"
using namespace std;
namespace Bank {
	class Compte
	{
	protected:
		string numeroCompte; //unique 
		double solde;
		string devise;
		Date createdon;
	public:
		Compte(string , double ,string, Date);
		void afficherCompte() const;
		Compte crediter(double);
		Compte debiter(double);

	};
}

