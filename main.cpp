#include "Produit/Produit.h"
#include "Client/Client.h"
#include "Caisse/Caisse.h"

#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

int main() {

    // 1. Liste des produits
    vector<Produit> produits = {
        Produit(1, "Pain", 2.00),
        Produit(2, "Lait", 8.00),
        Produit(3, "Sucre", 12.00),
        Produit(4, "Huile", 75.00),
        Produit(5, "Riz", 25.00),
        Produit(6, "Cafe", 105.00)
    };

    string nomClient;
    char choixCarte;
    int id, quantite;

    cout << "===== SYSTEME DE CAISSE =====\n";

    // 2. Saisie du client
    cout << "Nom du client : ";
    getline(cin, nomClient);

    cout << "Carte de fidelite (O/N) : ";
    cin >> choixCarte;

    bool carte = (choixCarte == 'O' ||
                  choixCarte == 'o');

    Client client(nomClient, carte);

    // 3. Création de la caisse
    Caisse caisse;

    // 4. Gestion des achats
    do {
        cout << "\n===== MENU DES PRODUITS =====\n";

        for (const auto& p : produits) {
            p.afficher();
        }

        cout << "0 - Terminer les achats\n";

        cout << "\nChoisir un produit : ";
        cin >> id;

        if (id == 0) {
            break;
        }

        bool trouve = false;

        for (const auto& p : produits) {

            if (p.getId() == id) {

                trouve = true;

                cout << "Quantite : ";
                cin >> quantite;

                if (quantite <= 0) {
                    cout << "Quantite invalide !\n";
                    break;
                }

                caisse.ajouterAchat(p, quantite);

                cout << "Produit ajoute !\n";

                break;
            }
        }

        if (!trouve) {
            cout << "Produit introuvable !\n";
        }

    } while (true);

    // 5. Vérification du panier
    if (caisse.calculerSousTotal() == 0) {
        cout << "Aucun achat effectue.\n";
        return 0;
    }

    // 6. Paiement
    double montantVerse;
    double total = caisse.calculerTotal(client);

    do {
        cout << fixed << setprecision(2);

        cout << "\nTotal a payer : "
             << total << " DH\n";

        cout << "Montant verse : ";
        cin >> montantVerse;

        if (montantVerse < total) {
            cout << "Montant insuffisant !\n";
        }

    } while (montantVerse < total);

    // 7. Affichage du ticket
    caisse.afficherTicket(client, montantVerse);

    return 0;
}
