#include "Client.h"

Client::Client(string n, string p, string cin, Date dn, Compte cb) : nom(n), prenom(p), CIN(cin), dateNaissance(dn), compteBancaire(cb)
{
	cout << "appel au constructeur de client passage par valeur" << endl;
}

Client::Client(string n, string p, string cin, Date* dn, Compte* cb) : nom(n), prenom(p), CIN(cin), dateNaissance(*dn), compteBancaire(*cb)
{
	cout << "appel au constructeur de client passage par adresse" << endl;
}

//Client::Client(string n, string p, string cin, Date& dn, Compte& cb) : nom(n), prenom(p), CIN(cin), dateNaissance(dn), compteBancaire(cb){cout << "appel au constructeur de client passage par reference" << endl;}







void Client::afficherClient() const
{
	cout << "Client: " << this->prenom << " " << this->nom << ", CIN: " << this->CIN << ", Date de Naissance: ";
	this->dateNaissance.afficherDate();
	cout << "Informations du Compte Bancaire: ";
	this->compteBancaire.afficherCompte();
}

