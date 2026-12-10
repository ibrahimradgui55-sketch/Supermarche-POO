
#include "Produit.h"

Produit::Produit(int id, string nom, double prix) {
    this->id = id;
    this->nom = nom;
    this->prix = prix;
}

int Produit::getId() const {
    return id;
}

string Produit::getNom() const {
    return nom;
}

double Produit::getPrix() const {
    return prix;
}

void Produit::afficher() const {
    cout << id << " - " << nom
         << " : " << prix << " DH" << endl;
}
