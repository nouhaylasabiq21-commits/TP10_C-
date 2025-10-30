#include <iostream>
using namespace std;
int main() {
    int taille;
    cout << "Saisir la taille du tableau : ";
    cin >> taille;
    int* tableau = new int[taille];

    for (int i = 0; i < taille; i++) {
        cout << "Saisir la valeur pour la case " << i << " : ";
        cin >> tableau[i];
    }
    cout << "\nLes valeurs saisies sont : ";
    for (int i = 0; i < taille; i++) {
        cout << tableau[i] << " ";
    }
    cout << endl;
    delete[] tableau;

    return 0;
}
