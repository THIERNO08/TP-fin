#include <iostream>
#include "Bibliotheque.h"
#include "Livre.h"
#include "Magazine.h"
using namespace std;

int main() {

    Bibliotheque biblio("BU Centrale");

    biblio.ajouterDocument(new Livre(1, " Programmation", 2013,
                                     "Thierno BALDE", "978-0321563842", 1368));
    biblio.ajouterDocument(new Livre(2, "Algorithmes général", 2011,
                                     "Yankhoba BA", "978-0201350883", 976));
    biblio.ajouterDocument(new Livre(3, " Art de coder ", 2018,
                                     "Seydina Youssouf", "978-0201633610", 395));
    biblio.ajouterDocument(new Magazine(4, "Pour la Science",    2024, 551, "Mensuel"));
    biblio.ajouterDocument(new Magazine(5, " Le courrier", 2024, 272, "Mensuel"));

    biblio.ajouterMembre(Membre(101, "Diallo", "Amadou"));
    biblio.ajouterMembre(Membre(102, "Ndiaye", "Fatou"));
    biblio.ajouterMembre(Membre(103, "Ba",     "Oumar"));

    cout << "\n Emprunts " << endl;
    biblio.emprunter(101, 1);
    biblio.emprunter(102, 3);
    biblio.emprunter(103, 4);
    biblio.emprunter(101, 5);

    cout << "\n Cas d'erreur " << endl;
    biblio.emprunter(103, 1);
    biblio.emprunter(999, 2);
    biblio.emprunter(102, 99);

    biblio.afficherCatalogue();

    biblio.afficherMembres();

    cout << "\n Retour " << endl;
    biblio.retourner(101, 1);

    biblio.afficherStatistiques();

    cout << "\n Polymorphisme : parcours du tableau Document" << endl;
    Document* tab[5];
    tab[0] = new Livre(10, "Programmation C", 2000, "K&R", "000", 272);
    tab[1] = new Livre(11, "UML en action",   2004, "Pierre-Alain", "111", 430);
    tab[2] = new Magazine(12, "Science & Vie", 2023, 100, "Mensuel");
    tab[3] = new Livre(13, "Java avance",      2019, "Cay Horstmann", "222", 600);
    tab[4] = new Magazine(14, "Le Point",       2024, 200, "Hebdomadaire");

    for (int i = 0; i < 5; i++) {
        cout << "getType() = " << tab[i]->getType() << "  =>  ";
        tab[i]->afficher();
    }

    for (int i = 0; i < 5; i++)
        delete tab[i];

    cout << "\n Test operateur == " << endl;
    Membre m1(101, "Diallo", "Amadou");
    Membre m2(101, "Autre",  "Nom");
    Membre m3(999, "Diallo", "Amadou");
    cout << "m1(101) == m2(101) : " << (m1 == m2 ? "true" : "false") << endl;
    cout << "m1(101) == m3(999) : " << (m1 == m3 ? "true" : "false") << endl;

    return 0;
}
