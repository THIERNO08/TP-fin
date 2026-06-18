#ifndef DOCUMENT_H_INCLUDED
#define DOCUMENT_H_INCLUDED
#include <iostream>
#include <string>
using namespace std;

class Document {
    protected:
        int    id;
        string titre;
        int    annee;
        bool   disponible;
    public:
        Document(int id, string titre, int annee);
        virtual ~Document();
        int    getId();
        string getTitre();
        int    getAnnee();
        bool   isDisponible();
        void setDisponible(bool d);

        virtual void   afficher() = 0;
        virtual string getType();


        friend ostream& operator<<(ostream& os, Document& doc);
};

#endif
