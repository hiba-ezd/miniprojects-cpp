#include <iostream>
using namespace std;

int main() {
    float taux;
    int p=5000,annee=0;

    while(p<=9000){
        taux=p*0.02;
        p=p+taux;
        annee=annee+1;

    }
    cout << "le nombre d'annee est : " << annee;


}
