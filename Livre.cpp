#include <iostream>
#include "Livre.h"
using namespace std;

Livre::Livre(int id, string titre, int annee,
             string auteur, string isbn, int nbPages)
    : Document(id, titre, annee) {
    this->auteur  = auteur;
    this->isbn    = isbn;
    this->nbPages = nbPages;
}

string Livre::getAuteur()  { return auteur; }
string Livre::getIsbn()    { return isbn; }
int    Livre::getNbPages() { return nbPages; }
string Livre::getType()    { return "Livre"; }

void Livre::afficher() {
    cout << "[Livre]"
         << " ID: "      << id
         << " | Titre: " << titre
         << " | Auteur: "<< auteur
         << " | ISBN: "  << isbn
         << " | Pages: " << nbPages
         << " | Annee: " << annee
         << " | "        << (disponible ? "Disponible" : "Emprunte")
         << endl;
}
