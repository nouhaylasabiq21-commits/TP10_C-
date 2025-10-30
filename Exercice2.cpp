#include <iostream>
#include <string>
using namespace std;
class Personne {
private:
    string nom;
    int age;

public:
    Personne(string n, int a) {
        nom = n;
        age = a;
    }
    void afficher() {
        cout << "Nom : " << nom << endl;
        cout << "Age : " << age << endl;
    }
};

int main() {
    string nom;
    int age;
    cout << "Saisir le nom : ";
    cin >> nom;
    cout << "Saisir l'age : ";
    cin >> age;
    Personne* p = new Personne(nom, age);
    cout << "\nInformations de la personne :\n";
    p->afficher();
    delete p;

    return 0;
}
