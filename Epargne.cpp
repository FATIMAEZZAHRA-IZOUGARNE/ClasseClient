#include "Epargne.h"
#include "Compte.h"
#include <iostream>
using namespace std;

namespace Bank {

    // Constructeur
    Epargne::Epargne(string devise, double soldeInitial, double plaf, double soldeMin, Date* dateCreation)
        : Compte(devise, soldeInitial, dateCreation),  // appel du constructeur de la classe mère
        plafond(plaf),
        soldeMinimal(soldeMin),
        derniereOperation(dateCreation)
    {
        cout << "Appel du constructeur de Epargne" << endl;
    }

    // Redéfinition de la méthode debiter
    void Epargne::debiter(double montant)
    {
        if (montant <= 0) {
            cout << "Montant invalide !" << endl;
            return;
        }
    }



    void Epargne::afficher() const
    {
        cout << "***** Info Compte Epargne *****" << endl;
        Compte::afficher(); // affiche les infos de base du compte
        cout << "Plafond : " << plafond << " " << this->devise << endl;
        cout << "Solde minimal : " << soldeMinimal << " " << this->devise << endl;
        cout << "Dernière opération : ";
        this->derniereOperation->afficher();
    }

    Epargne::~Epargne()
    {
        cout << "Appel du destructeur de Epargne" << endl;
    }
}