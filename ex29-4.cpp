#include <iostream>
using namespace std;

int main() {
    float note;
    string mat;

    cout << "donner une note : ";
    cin >> note;

    while (note<0 || note>20){
        cout << "note invalide, veuillez resasir : ";
        cin >> note;
    }
    cout << "nom matiere : ";
    cin >> mat;
}
