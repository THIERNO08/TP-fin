#ifndef LIVRE_H_INCLUDED
#define LIVRE_H_INCLUDED
#include "Document.h"

class Livre : public Document {
    private:
        string auteur;
        string isbn;
        int    nbPages;
    public:
        Livre(int id, string titre, int annee,
              string auteur, string isbn, int nbPages);
        string getAuteur();
        string getIsbn();
        int    getNbPages();
        void   afficher();
        string getType();
};

#endif
