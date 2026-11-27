#include "FormateurApprenant.h"

FormateurApprenant::FormateurApprenant(int id, string nom):
	Utilisateur(id, nom),
	Apprenant(id, nom),
	Formateur(id, nom)
{	
	cout << "Constructeur FormateurApprenant" << endl;
}

void FormateurApprenant::afficherRole() const
{
	cout << "C'est un Formateur et Apprenant" << endl;
}

void FormateurApprenant::afficherProfil() const
{
	this->Utilisateur::afficherProfil();
}

void FormateurApprenant::afficherNom()const
{
	cout << "Nom : " << nom << endl;
}

FormateurApprenant::~FormateurApprenant()
{
	cout << "distructeur de formateurappreanant" << endl;
}

