#ifndef MAGAZINE_H_INCLUDED
#define MAGAZINE_H_INCLUDED
#include "Document.h"

class Magazine : public Document {
    private:
        int    numero;
        string periodicite;
    public:
        Magazine(int id, string titre, int annee,
                 int numero, string periodicite);
        int    getNumero();
        string getPeriodicite();
        void   afficher();
        string getType();
};

#endif
