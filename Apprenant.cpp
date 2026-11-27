#include "Apprenant.h"

Apprenant::Apprenant(int id , string nom):
	Utilisateur(id,nom)
{
	cout << "constructeur de apprenant" << endl;
	this->nbCoursSuivis = 0;
}

void Apprenant::suivreCours()
{
	nbCoursSuivis++;
}

void Apprenant::afficherActivite() 
{
	cout << "Nombre de cours suivis : " << nbCoursSuivis << endl;

}

void Apprenant::afficherRole() const
{
	cout << " cest un Apprenant" << endl;
}

void Apprenant::afficherProfil() const
{
	this->Utilisateur::afficherProfil();
}

Apprenant::~Apprenant()
{
	cout << "distructeur de apprenant" << endl;
}

