#include <iostream>
#include <string>
using namespace std;
class Contact {
private:
    string nom;
    string telephone;
    string email;

public:
    Contact(string n, string t, string e) : nom(n), telephone(t), email(e) {}
    void afficher() {
        cout << "Nom : " << nom << ", Tel : " << telephone << ", Email : " << email << endl;
    }
    string getNom() {
        return nom;
    }
};

void supprimerContact(Contact** contacts, int& taille, string nom) {
    for (int i = 0; i < taille; i++) {
        if (contacts[i]->getNom() == nom) {
            delete contacts[i];
            for (int j = i; j < taille - 1; j++) {
                contacts[j] = contacts[j + 1];
            }
            contacts[taille - 1] = nullptr;
            taille--;
            cout << "Contact supprime.\n";
            return;
        }
    }
    cout << "Contact non trouve.\n";
}

int main() {
    int n;
    cout << "Combien de contacts voulez-vous creer ? ";
    cin >> n;
    Contact** carnet = new Contact*[n];
    int tailleCourante = 0;
    for (int i = 0; i < n; i++) {
        string nom, tel, email;
        cout << "\nContact " << i + 1 << " :\n";
        cout << "Nom : ";
        cin.ignore();
        getline(cin, nom);
        cout << "Telephone : ";
        getline(cin, tel);
        cout << "Email : ";
        getline(cin, email);

        carnet[i] = new Contact(nom, tel, email);
        tailleCourante++;
    }
    cout << "\nListe des contacts :\n";
    for (int i = 0; i < tailleCourante; i++) {
        carnet[i]->afficher();
    }
    string nomASupprimer;
    cout << "\nSaisir le nom du contact a supprimer : ";
    getline(cin, nomASupprimer);
    supprimerContact(carnet, tailleCourante, nomASupprimer);
    cout << "\nContacts restants :\n";
    for (int i = 0; i < tailleCourante; i++) {
        carnet[i]->afficher();
    }
    for (int i = 0; i < tailleCourante; i++) {
        delete carnet[i];
    }
    delete[] carnet;

    return 0;
}
