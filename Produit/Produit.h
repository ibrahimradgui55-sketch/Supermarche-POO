
#ifndef PRODUIT_H
#define PRODUIT_H

#include <iostream>
#include <string>
using namespace std;

class Produit {
private:
    int id;
    string nom;
    double prix;

public:
    Produit(int id, string nom, double prix);

    int getId() const;
    string getNom() const;
    double getPrix() const;

    void afficher() const;
};

#endif
