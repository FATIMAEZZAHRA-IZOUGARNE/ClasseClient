#include "Courant.h"
#include "Compte.h"
using namespace std;

namespace Bank {


    Courant::Courant(string devise, double soldeInitial, double limite, Date* dateCreation)
        : Compte(devise, soldeInitial, dateCreation), limiteDecouvert(limite)
    {
        cout << "Appel du constructeur de Courant" << endl;
    }

    void Courant::debiter(double montant)
    {
        if (montant <= 0) {
            cout << "Montant invalide !" << endl;
            return;
        }

        if ((this->solde - montant) >= (-limiteDecouvert)) {
            this->solde -= montant;
            cout << "Retrait de " << montant << " " << this->devise << " effectué." << endl;
        }
        else {
            cout << "Retrait refusé : dépassement de la limite de découvert ("
                << limiteDecouvert << " " << this->devise << ")" << endl;
        }
    }

    void Courant::afficher() const
    {
        cout << "***** Info Compte Courant *****" << endl;
        Compte::afficher();
        cout << "Limite de découvert : " << limiteDecouvert << " " << this->devise << endl;
    }
}
