#pragma once
#include<iostream>
using namespace std;
namespace Bank {
	class Compte
	{
	protected:
		int static  count;
		int Numcompte;  //unique et not null
		double solde;
		string devise;
		Date* createdon;
	public:
		Compte(string, double, Date*);
		void afficher() const;
		void debiter(double montant);
		void crediter(double montant);
		~Compte();
	};

}