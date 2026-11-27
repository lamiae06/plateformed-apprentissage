#pragma once
#include "Utilisateur.h"
class Formateur :
    virtual public Utilisateur
{
    int nbCoursCrees;
public:
    Formateur(int , string);
    void publierCours();
    void afficherActivite();
    void afficherRole() const override;
    void afficherProfil()const override;
    ~Formateur() override;
};

