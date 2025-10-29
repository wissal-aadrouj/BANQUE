// BANQUE.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Client.h"
#include "C_courent.h"
#include "C_epargne.h"
using namespace Bank;
int main()
{   
    Date dn(06, 12, 2005);
    Date dc(06, 12, 2024);
    Compte C1("1234567899876", 0.00, "MAD",dc);
    Compte C2("1234567811111", 10.00, "MAD", dc);
    Client Cl1("AADROUJ", "WISSAL", "BL168972", dn, C1);
    Cl1.afficherClient();
    Client Cl2("JAMALI", "Salma", "BL168973", dn, C2);
	Cl2.afficherClient();
    C1.crediter(2000);
    C1.afficherCompte();
    C1.debiter(1000);
    C1.afficherCompte();
    C_courent Cr("123456555555", 200, "MAD", dc, 100);
    Cr.afficherCompte();
    Cr.debiter(100);
    Cr.afficherCompte();

    Date aujourdhui(29, 10, 2025);
    Date dl(29, 10, 2026);

    C_epargne Ce("123458888888", 5000, "MAD", dc,0.25,dl);
    Ce.afficherCompte();
    Ce.debiter(200,aujourdhui);
    Ce.afficherCompte();
    
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
