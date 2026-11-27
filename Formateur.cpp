#include "Formateur.h"

Formateur::Formateur(int id, string nom):
	Utilisateur(id,nom)
{

	cout << "constructeur de formateur" << endl;
	this->nbCoursCrees = 0;
}

void Formateur::publierCours()
{
	nbCoursCrees++;
}

void Formateur::afficherActivite()
{
	cout << "Nombre de cours crees : " << nbCoursCrees << endl;
}

void Formateur::afficherRole() const
{
	cout << "cest un fotmateur" << endl;
}

void Formateur::afficherProfil() const
{
	this->Utilisateur::afficherProfil();
}

Formateur::~Formateur()
{
	cout << "distructeur de formateur" << endl;
}


