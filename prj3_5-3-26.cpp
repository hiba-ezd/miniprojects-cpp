#include <iostream>
using namespace std;

int main() {
int a,b,x;
cout << "entrer a : ";
cin >> a; 
cout << "entrer b : ";
cin >> b;
x=a;
a=b;
b=x;
cout << "a : "<< a << " b : "<< b;
}

