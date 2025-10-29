#pragma once
#include <iostream>
using namespace std;
#include "Compte.h"
#include "Date.h"
using namespace Bank;
class Client
{
	private:
	string nom;
	string prenom;
	string CIN;
	Date dateNaissance;
	Compte compteBancaire;
public:
	Client(string n, string p, string cin, Date dn, Compte cb);
	//Client(string n, string p, string cin, Date* dn, Compte* cb);
	//Client(string n, string p, string cin, Date& dn, Compte& cb);
	void afficherClient() const;
	
};

