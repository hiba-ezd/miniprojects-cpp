#include <iostream>
using namespace std;

int main() {
    int sb,ech,p1,p2,ds,i,sn,sp1,nds,nech,ncasa,np1;
    string ville;

    nds=0;
    nech=0;
    sp1=0;
    ncasa=0;
    np1=0;

    for(i=1;i<=3;i++){
   
        cout << "echelle :";
        cin >> ech;
        while(ech!=11 && ech!=10 && ech!=9){
            cout << "erreur! resaisir" << endl;
            cout << "echelle :";
        cin >> ech;
        }
            
        cout << "duree de service :";
        cin >> ds;
        cout << "ville : ";
        cin >> ville;
        
        if (ech==11){
            sb=15800;
            nech=nech+1;
        }
        else if(ech==10){
            sb=10000;
        }
        else if(ech==9){
            sb=8000;
        }

        if(ds>=25){
            p1=2800;
            nds=nds+1;
        }
        else if (ds>=15){
            p1=1800;
        }
        else {
            p1=0;
            np1=np1+1;
        }

        sp1=sp1+p1;

        if (ville=="rabat"){
            p2=2000;
        }
        else if (ville=="casa"){
            p2=3000;
            ncasa=ncasa+1;
        }
        else if (ville=="fes"){
            p2=4000;
        }
        else {
            p2=600;
        }
        
        sn=sb+p1+p2;

        cout << "salaire de base : " << sb << endl;
        cout << " prime 1 : " << p1 << endl;
        cout << " prime 2 : " << p2 << endl;
        cout << "salaire net : " << sn << endl;
    }
           cout << " total de tous les primes 1 : " << sp1 << endl;
           cout << " tnombre de salaries ayant plus de 25 ans de service : " << nds << endl;
           cout << " nombre de salaries ayant echelle 11 : " << nech << endl;
           cout << " nombre de salaries qui habitent casa : " << ncasa << endl;
           cout << " nombre de salaries qui n'nont pas de prime 1 : " << np1 << endl;

}
