
#include "Client.h"

Client::Client(string nom, bool carte) {
    this->nom = nom;
    this->carteFidelite = carte;
}

string Client::getNom() const {
    return nom;
}

bool Client::possedeCarte() const {
    return carteFidelite;
}
