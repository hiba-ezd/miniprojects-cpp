#include <iostream>
using namespace std;

int main() {
	float pht,pttc,ptva;
	int nk,tva;
	
	cout << "prix hors tax : ";
	cin >> pht;
	cout << "nombre de kilo  : ";
	cin >> nk;	
	cout << "tva : ";
	cin >> tva;
	
	ptva=pht*tva;
	
}

