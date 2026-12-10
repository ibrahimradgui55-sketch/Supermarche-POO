
#include "Caisse.h"
#include <iostream>
#include <iomanip>
using namespace std;

// Constructeur
Caisse::Caisse() {
    tauxRemiseVolume = 0.10;
    tauxRemiseFidelite = 0.05;
    tauxTVA = 0.20;
}

// Ajouter un achat
void Caisse::ajouterAchat(Produit p, int quantite) {
    achats.push_back(LigneAchat(p, quantite));
}

// Sous-total brut
double Caisse::calculerSousTotal() const {
    double total = 0;

    for (const auto& achat : achats) {
        total += achat.calculerTotal();
    }

    return total;
}

// Remise volume : 10% si total >= 200 DH
double Caisse::calculerRemiseVolume() const {
    double total = calculerSousTotal();

    if (total >= 200) {
        return total * tauxRemiseVolume;
    }

    return 0;
}

// Remise fidelite : 5%
double Caisse::calculerRemiseFidelite(
    const Client& client) const {

    if (client.possedeCarte()) {
        double apresRemise =
            calculerSousTotal() - calculerRemiseVolume();

        return apresRemise * tauxRemiseFidelite;
    }

    return 0;
}

// Net HT
double Caisse::calculerNetHT(const Client& client) const {
    return calculerSousTotal()
         - calculerRemiseVolume()
         - calculerRemiseFidelite(client);
}

// TVA
double Caisse::calculerTVA(const Client& client) const {
    return calculerNetHT(client) * tauxTVA;
}

// Total TTC
double Caisse::calculerTotal(const Client& client) const {
    return calculerNetHT(client) + calculerTVA(client);
}

// Afficher le ticket
void Caisse::afficherTicket(
    const Client& client,
    double montantVerse) const {

    double brut = calculerSousTotal();
    double remiseVolume = calculerRemiseVolume();
    double remiseFidelite =
        calculerRemiseFidelite(client);

    double netHT = calculerNetHT(client);
    double tva = calculerTVA(client);
    double total = calculerTotal(client);

    double monnaie = montantVerse - total;

    cout << fixed << setprecision(2);

    cout << "\n====================================\n";
    cout << "          TICKET DE CAISSE\n";
    cout << "====================================\n";

    cout << "Client : " << client.getNom() << endl;

    cout << "\n--- Articles achetes ---\n";

    for (const auto& achat : achats) {
        achat.afficher();
    }

    cout << "\n------------------------------------\n";

    cout << "Sous-total brut       : "
         << brut << " DH\n";

    cout << "Remise volume (10%)   : -"
         << remiseVolume << " DH\n";

    cout << "Remise fidelite (5%)  : -"
         << remiseFidelite << " DH\n";

    cout << "Net hors taxe         : "
         << netHT << " DH\n";

    cout << "TVA (20%)             : +"
         << tva << " DH\n";

    cout << "TOTAL A PAYER         : "
         << total << " DH\n";

    cout << "====================================\n";

    cout << "Montant verse         : "
         << montantVerse << " DH\n";

    cout << "Monnaie a rendre      : "
         << monnaie << " DH\n";

    cout << "====================================\n";
    cout << "Merci pour votre visite !\n";
}
