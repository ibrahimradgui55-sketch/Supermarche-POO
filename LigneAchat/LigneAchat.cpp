
#include "LigneAchat.h"

LigneAchat::LigneAchat(Produit p, int q)
    : produit(p), quantite(q) {
}

double LigneAchat::calculerTotal() const {
    return produit.getPrix() * quantite;
}

void LigneAchat::afficher() const {
    cout << produit.getNom()
         << " x " << quantite
         << " = " << calculerTotal()
         << " DH" << endl;
}
