#include <iostream>
using namespace std;

int main() {
    int a ;
    cout << "enter ur type :" << endl;
    cout << "1 : int " << endl << "2 : float " << endl 
    << "3 : double " << endl << "4 : char " << endl ;
     cin >> a;
    
     if ( a == 1 ){
        cout << "size of int: 10 bytes";}
     else if(a==2){
        cout << "size of float: 20 bytes";}
     else if(a==3){
        cout << "size of double: 30 bytes";}
     else if(a==4){
        cout << "size of char: 40 bytes"; }




}
