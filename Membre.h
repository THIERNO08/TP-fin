#ifndef MEMBRE_H_INCLUDED
#define MEMBRE_H_INCLUDED
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Membre {
    private:
        int         idMembre;
        string      nom;
        string      prenom;
        vector<int> documentsEmpruntes;
    public:
        Membre(int idMembre, string nom, string prenom);

        int         getIdMembre();
        string      getNom();
        string      getPrenom();
        vector<int> getDocumentsEmpruntes();

        void ajouterEmprunt(int idDoc);
        void retirerEmprunt(int idDoc);
        int  nbEmpruntsActifs();
        void afficher();

        bool operator==(Membre& other);
};

#endif
