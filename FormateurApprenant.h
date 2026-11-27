#pragma once
#include "Apprenant.h"
#include "Formateur.h"
class FormateurApprenant:
	public Apprenant, public Formateur 
{
public:
	FormateurApprenant( int , string);
	void afficherRole() const override;
	void afficherProfil() const override;
	void afficherNom() const;
	~FormateurApprenant() override;
};

