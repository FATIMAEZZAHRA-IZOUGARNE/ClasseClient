#pragma once
#include<iostream>
using namespace std;
namespace Bank {
	class Client
	{
	private:
		static int nbreinstance;
		static int idcount;
		int NumClient; // cle primaire unique et non null + auto increment
		string nom;
		string prenom;
		string CIN;
		Compte* compte;
		Date* Dnaissance;
		Client(string, string, string, Date*, Compte* compte);
	public:

		void afficher()const;
		static Client creator(string, string, string, Date*, Compte* compte);

		~Client();
	};
}
