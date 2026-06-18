#include <iostream>
#include "Document.h"
using namespace std;

Document::Document(int id, string titre, int annee) {
    this->id         = id;
    this->titre      = titre;
    this->annee      = annee;
    this->disponible = true;
}

Document::~Document() {}

int    Document::getId()         { return id; }
string Document::getTitre()      { return titre; }
int    Document::getAnnee()      { return annee; }
bool   Document::isDisponible()  { return disponible; }

void Document::setDisponible(bool d) { disponible = d; }

string Document::getType() { return "Document"; }

ostream& operator<<(ostream& os, Document& doc) {
    doc.afficher();
    return os;
}
