
#ifndef LIGNEACHAT_H
#define LIGNEACHAT_H

#include "../Produit/Produit.h"

class LigneAchat {
private:
    Produit produit;
    int quantite;

public:
    LigneAchat(Produit p, int q);

    double calculerTotal() const;

    void afficher() const;
};

#endif
