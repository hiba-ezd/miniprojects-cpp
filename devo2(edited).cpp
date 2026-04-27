#include <iostream>
using namespace std;

int main() {
    int j,age,au,pb,total;
    float t,r,tt;
    string m,e,rep="oui"; 
    while (rep=="oui"){
    cout << "nombre de jour : ";
    cin >> j;
    cout << "vote age : ";
    cin >> age;
    cout << "homme ou femme ? ";
    cin >> m;
      while (m!="homme" && m!="femme"){
        cout << "erreur! veuillez choisir un sexe valide !"<<endl;
        cout << "veuillez resaisir (homme ou femme):";
        cin >>m;
          }
    cout << "un etudiant ? ";
    cin >> e;
          while (e!="oui" && e!="non"){
        cout << "erreur! veuillez choisir correctement !"<<endl;
        cout << "veuillez resaisir (oui ou non):";
        cin >>e;
          }
      pb=500*j;
        if(age>=60){
            au=650;
        }
        else if(age>=40){
            au=500;
        }
        else{
            au=300;
        }
    total=pb+au;
          if (m=="homme"){
           t=0.05*total;
          }
          else if (m=="femme"){
            t=0.02*total;
          }

             if(e=="oui"){
                r=0.10*total;
             }
             else if (e=="non"){
                r=0;
             }
        tt=pb+au+t-r;
        cout << "prix de base : " << pb << endl;
        cout << "augmentation : " << au << endl;
        cout << "total : " << total <<endl;
        cout << "taxe : " << t<< endl;
        cout << "reduction : " << r <<endl;
        cout << "le total a payer est : " << tt << endl;  
        cout << "autre patient ? ";
        cin >> rep;   

    }

}
