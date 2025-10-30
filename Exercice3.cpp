#include <iostream>
#include <string>
using namespace std;
class Livre {
private:
    string titre;
    double prix;

public:
    Livre() {
        titre = "";
        prix = 0.0;
    }
    void saisir() {
        cout << "Saisir le titre : ";
        cin.ignore();
        getline(cin, titre);
        cout << "Saisir le prix : ";
        cin >> prix;
    }
    void afficher() {
        cout << "Titre : " << titre << ", Prix : " << prix << " DH" << endl;
    }
};

int main() {
    int n;
    cout << "Combien de livres voulez-vous creer ? ";
    cin >> n;
    Livre* livres = new Livre[n];
    for (int i = 0; i < n; i++) {
        cout << "\nLivre " << i + 1 << " :\n";
        livres[i].saisir();
    }
    cout << "\nListe des livres saisis :\n";
    for (int i = 0; i < n; i++) {
        livres[i].afficher();
    }

    delete[] livres;

    return 0;
}
