#include <iostream>
using namespace std;

int main() {
	
int p1,p2,p3,nenf,ds,pt;

cout << "nombre denfant :" ;
cin >> nenf;
cout << " duree de service :" ;
cin >> ds;
p1=150*nenf;
p2=600*ds;
p3=700;
pt=p1+p2+p3;

cout << "prime 1 = "<< p1 << endl;
cout << "prime 2 = "<< p2 << endl;
cout << "prime 3 = "<< p3 << endl;
cout << "prime totale = "<< pt << endl;

 	
}
