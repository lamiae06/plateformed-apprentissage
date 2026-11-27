#pragma once
#include<iostream>
using namespace std;
class Utilisateur
{
protected:
	int id;
	string nom;
public:
	Utilisateur(int, string);
	virtual void afficherProfil()const;
	virtual void afficherRole()const =0;
	virtual ~Utilisateur();
};

