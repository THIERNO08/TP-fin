#include <iostream>
#include "Magazine.h"
using namespace std;

Magazine::Magazine(int id, string titre, int annee,
                   int numero, string periodicite)
    : Document(id, titre, annee) {
    this->numero      = numero;
    this->periodicite = periodicite;
}

int    Magazine::getNumero()      { return numero; }
string Magazine::getPeriodicite() { return periodicite; }
string Magazine::getType()        { return "Magazine"; }

void Magazine::afficher() {
    cout << "[Magazine]"
         << " ID: "           << id
         << " | Titre: "      << titre
         << " | Numero: "     << numero
         << " | Periodicite: "<< periodicite
         << " | Annee: "      << annee
         << " | "             << (disponible ? "Disponible" : "Emprunte")
         << endl;
}
