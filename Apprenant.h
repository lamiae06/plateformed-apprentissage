#pragma once
#include "Utilisateur.h"
class Apprenant :
    virtual public Utilisateur
{
private:
    int  nbCoursSuivis;
public:
    Apprenant(int ,string );
    void suivreCours();
    void afficherActivite();
    void afficherRole() const override ;
    void afficherProfil()const override;
    ~Apprenant() override;
};

