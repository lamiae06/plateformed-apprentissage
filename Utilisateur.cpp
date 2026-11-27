#include "Utilisateur.h"

Utilisateur::Utilisateur(int id, string nom)
{
	cout << "constructeur de utilisateur" << endl;
	this->id = id;
	this->nom = nom;
}

void Utilisateur::afficherProfil() const
{
	cout << "afficherProfil de utilisateur" << endl;
	cout << "id est" << id << endl;
	cout << "nom est:" <<nom<<endl;
}

Utilisateur::~Utilisateur()
{
	cout << "distructeur de utilisateur" << endl;
}



