#pragma once
#include "Compte.h"
#include "Date.h"
#include <iostream>
using namespace std;

namespace Bank {
    class Courant : public Compte
    {
    private:
        double limiteDecouvert;   // Montant négatif maximal autorisé

    public:
        Courant(string devise, double soldeInitial, double limite, Date* dateCreation);
        void debiter(double montant) override;
        void afficher() const override;
        ~Courant();
    };
}
