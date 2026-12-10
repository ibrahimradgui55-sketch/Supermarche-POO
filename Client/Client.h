
#ifndef CLIENT_H
#define CLIENT_H
#include "../LigneAchat/LigneAchat.h"
#include "../Client/Client.h"
#include <string>
using namespace std;

class Client {
private:
    string nom;
    bool carteFidelite;

public:
    Client(string nom, bool carte);

    string getNom() const;
    bool possedeCarte() const;
};

#endif
