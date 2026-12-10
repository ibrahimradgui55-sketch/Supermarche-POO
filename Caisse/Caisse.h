
#ifndef CAISSE_H
#define CAISSE_H

#include <vector>
#include "LigneAchat.h"
#include "../LigneAchat/LigneAchat.h"
#include "../Client/Client.h"

class Caisse {
private:
    vector<LigneAchat> achats;

    double tauxRemiseVolume;
    double tauxRemiseFidelite;
    double tauxTVA;

public:
    Caisse();

    void ajouterAchat(Produit p, int quantite);

    double calculerSousTotal() const;

    double calculerRemiseVolume() const;

    double calculerRemiseFidelite(const Client& client) const;

    double calculerNetHT(const Client& client) const;

    double calculerTVA(const Client& client) const;

    double calculerTotal(const Client& client) const;

    void afficherTicket(const Client& client,
                        double montantVerse) const;
};

#endif
