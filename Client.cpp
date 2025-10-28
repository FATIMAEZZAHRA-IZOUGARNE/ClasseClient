// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "Compte.h"
#include "Client.h"
#include "Date.h"
#include "Epargne.h"
#include "Courant.h"
using namespace Bank;
int main()
{
	//Date d(28, 10, 2025);
	Date* createdon = new Date(22, 10, 2025);

	// 2?? Création des comptes
	Epargne* compteEpargne = new Epargne("MAD", 5000, 20000, 1000, 0.03, createdon);
	Courant* compteCourant = new Courant("MAD", 2000, 1000, createdon);

	Client cl4 = Client::creator("Laeila", "Rihali", "BR45745",createon, compteCourant);
	cout << "\n=== Informations Client ===" << endl;
	cl4.afficher();

	cout << "\n=== Informations Compte Epargne ===" << endl;
	compteEpargne->afficher();

	cout << "\n=== Informations Compte Courant ===" << endl;
	compteCourant->afficher();

	delete compteEpargne;  // compteEpargne non lié au client
	delete createdon;

	return 0;

}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
