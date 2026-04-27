#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "entrez un nombre ";
    cin >> n;
    while(n!=51){
        if(n>51){
            cout << "too much!! , retype..." << endl;
            cin >> n;
        }
        else if(n<51){
            cout << "too small!!, retype..." << endl;
            cin >> n;
        }
    } 
    if(n==51){
            cout << "congrats!! u got it..." << endl;
        }

}
