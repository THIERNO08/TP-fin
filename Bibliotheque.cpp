#include <iostream>
#include "Bibliotheque.h"
using namespace std;

Bibliotheque::Bibliotheque(string nom) {
    this->nom = nom;
}

Bibliotheque::~Bibliotheque() {
    for (int i = 0; i < (int)documents.size(); i++)
        delete documents[i];
    documents.clear();
}

void Bibliotheque::ajouterDocument(Document* doc) {
    documents.push_back(doc);
}

void Bibliotheque::ajouterMembre(Membre m) {
    membres.push_back(m);
}

Document* Bibliotheque::rechercherDocument(int id) {
    for (int i = 0; i < (int)documents.size(); i++)
        if (documents[i]->getId() == id)
            return documents[i];
    return NULL;
}

Membre* Bibliotheque::rechercherMembre(int id) {
    for (int i = 0; i < (int)membres.size(); i++)
        if (membres[i].getIdMembre() == id)
            return &membres[i];
    return NULL;
}

void Bibliotheque::emprunter(int idMembre, int idDoc) {
    Membre*   membre = rechercherMembre(idMembre);
    Document* doc    = rechercherDocument(idDoc);

    if (membre == NULL) {
        cout << "[ERREUR] Membre " << idMembre << " introuvable." << endl;
        return;
    }
    if (doc == NULL) {
        cout << "[ERREUR] Document " << idDoc << " introuvable." << endl;
        return;
    }
    if (!doc->isDisponible()) {
        cout << "[ERREUR] \"" << doc->getTitre()
             << "\" est deja emprunte." << endl;
        return;
    }
    doc->setDisponible(false);
    membre->ajouterEmprunt(idDoc);
    cout << "[OK] " << membre->getPrenom() << " " << membre->getNom()
         << " a emprunte \"" << doc->getTitre() << "\"." << endl;
}

void Bibliotheque::retourner(int idMembre, int idDoc) {
    Membre*   membre = rechercherMembre(idMembre);
    Document* doc    = rechercherDocument(idDoc);

    if (membre == NULL) {
        cout << "[ERREUR] Membre " << idMembre << " introuvable." << endl;
        return;
    }
    if (doc == NULL) {
        cout << "[ERREUR] Document " << idDoc << " introuvable." << endl;
        return;
    }
    if (doc->isDisponible()) {
        cout << "[ERREUR] \"" << doc->getTitre()
             << "\" n'est pas emprunte." << endl;
        return;
    }
    doc->setDisponible(true);
    membre->retirerEmprunt(idDoc);
    cout << "[OK] " << membre->getPrenom() << " " << membre->getNom()
         << " a retourne \"" << doc->getTitre() << "\"." << endl;
}

void Bibliotheque::afficherCatalogue() {
    cout << "\n Catalogue : " << nom << endl;
    for (int i = 0; i < (int)documents.size(); i++)
        documents[i]->afficher();
}

void Bibliotheque::afficherMembres() {
    cout << "\n Membres inscrits " << endl;
    for (int i = 0; i < (int)membres.size(); i++)
        membres[i].afficher();
}

void Bibliotheque::afficherStatistiques() {
    int total       = (int)documents.size();
    int disponibles = 0;
    int emprunts    = 0;

    for (int i = 0; i < total; i++)
        if (documents[i]->isDisponible()) disponibles++;

    for (int i = 0; i < (int)membres.size(); i++)
        emprunts += membres[i].nbEmpruntsActifs();

    cout << "\n Statistiques : " << nom << " " << endl;
    cout << "Documents total      : " << total             << endl;
    cout << "Documents disponibles: " << disponibles        << endl;
    cout << "Documents empruntes  : " << total - disponibles<< endl;
    cout << "Emprunts actifs      : " << emprunts           << endl;
}
