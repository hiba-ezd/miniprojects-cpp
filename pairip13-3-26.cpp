#include <iostream>
using namespace std;

int main() {
    int n;
    int q = 1;  
    
    while (q != 0) {  
        cout << "entrer un nombre :";
        cin >> n;
        
        if (n % 2 == 0) {
            cout << "le nombre est paire." << endl;
        } else {
            cout << "le nombre est impaire." << endl;
        }
        
        cout << "press 0 to quit: ";
        cin >> q;
    }
    
    return 0;
}