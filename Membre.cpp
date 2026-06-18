#include <iostream>
#include <algorithm>
#include "Membre.h"
using namespace std;

Membre::Membre(int idMembre, string nom, string prenom) {
    this->idMembre = idMembre;
    this->nom      = nom;
    this->prenom   = prenom;
}

int         Membre::getIdMembre()           { return idMembre; }
string      Membre::getNom()                { return nom; }
string      Membre::getPrenom()             { return prenom; }
vector<int> Membre::getDocumentsEmpruntes() { return documentsEmpruntes; }

void Membre::ajouterEmprunt(int idDoc) {
    documentsEmpruntes.push_back(idDoc);
}

void Membre::retirerEmprunt(int idDoc) {
    vector<int>::iterator it = find(documentsEmpruntes.begin(),
                                    documentsEmpruntes.end(), idDoc);
    if (it != documentsEmpruntes.end())
        documentsEmpruntes.erase(it);
}

int Membre::nbEmpruntsActifs() {
    return (int)documentsEmpruntes.size();
}

void Membre::afficher() {
    cout << "Membre " << idMembre
         << " | Nom: "    << nom
         << " | Prenom: " << prenom
         << " | Emprunts actifs: " << nbEmpruntsActifs();
    if (!documentsEmpruntes.empty()) {
        cout << " (IDs:";
        for (int i = 0; i < (int)documentsEmpruntes.size(); i++)
            cout << " " << documentsEmpruntes[i];
        cout << ")";
    }
    cout << endl;
}

bool Membre::operator==(Membre& other) {
    return idMembre == other.idMembre;
}
