#include <iostream>
#include "FormateurApprenant.h"

int main()
{
    Formateur* F1 = new Formateur(1, "ahmed");
    F1->afficherRole();
    F1->publierCours();
    F1->publierCours();
    F1->publierCours();
    F1->publierCours();
    F1->afficherActivite();
    F1->afficherProfil();
    Apprenant* A1 = new Apprenant(2, "ali");
    A1->afficherRole();
    A1->suivreCours();
    A1->suivreCours();
    A1->suivreCours();
    A1->suivreCours();
    A1->suivreCours();
    A1->afficherActivite();
    A1->afficherProfil();
    FormateurApprenant* FA = new FormateurApprenant(3, "mounir");
    FA->afficherProfil();
    FA->afficherRole();
    FA->suivreCours();
    FA->suivreCours();
    FA->publierCours();
    FA->Apprenant::afficherActivite();
    FA->Formateur::afficherActivite();
    FA->afficherNom();
    delete F1;
    delete A1;
    delete FA;
    return 0;
}