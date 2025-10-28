#pragma once
#include "Compte.h"
#include "Date.h"
#include <iostream>
using namespace std;

namespace Bank {
    class Epargne : public Compte
    {
    private:
        double soldeMinimal;       // montant minimal qui'il faut respecter
        double plafond;            // montant maximal autorisé
        Date* derniereOperation;   // date de la dernière opération

    public:
  
        Epargne(string, double, double, double soldeMin, Date* date );
        void debiter(double montant);   // redéfinition : empêche de descendre sous le solde minimal
        void afficher() const;          // redéfinition : affiche plafond, solde minimal et dernière opération
        ~Epargne();
    };
}

