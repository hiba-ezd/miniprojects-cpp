#include <iostream>
using namespace std;

int main() {
    string nom,prenom,rep;
    rep="oui";
    while(rep=="oui" || rep=="OUI"){
        cout << "nom : ";
        cin >> nom;
        cout << "prenom : ";
        cin >> prenom;
        cout << "autre ?";
        cin >> rep;
    }
    if(rep=="non"){
        cout << "le programme s'est termine avec succes" << endl;
    }


}
