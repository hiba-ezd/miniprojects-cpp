#include <iostream>
using namespace std;

int main() {
    int p1,p2,p3,mv,nk,ech,pt,nech,spt,sp2,mventes,smv;
    int i;
    nech=0;
    spt=0;
    sp2=0;
    smv=0;
      for (i=0;i<4;i++){
        cout << "montant de ventes : ";
        cin >> mv;
        cout << "nombre de kilometres : ";
        cin >> nk;
        cout << "echelle : ";
        cin >> ech;
        smv=smv+mv;
        if (mv>35000){
            p1=2500;
        }
        else if(mv>12000){
            p1=1900;
        }
        else{
            p1=0;
        }
        p2=2*nk;
        sp2=sp2+p2;
        if (ech==11){
            p3=2300;
            nech=nech+1;
        }
        else{
            p3=1800;
        }
        pt=p1+p2+p3;
        spt=spt+pt;
        cout << "prime de rendement : " << p1 << endl;
        cout << "prime de kilometrage : " << p2 << endl;
        cout << "prime 3 : " << p3 << endl;
        cout << "prime totale : " << pt << endl;
      }
      mventes=smv/4;
      cout << "nombre d'employes ayant echelle 11 : " << nech << endl;
      cout << "somme des primes : " << spt << endl;
      cout << "somme des primes 2 : " << sp2 << endl;
      cout << "moyenne des ventes " << mventes << endl;
}
