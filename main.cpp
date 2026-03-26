#include<iostream>
using namespace std;


void valorAbs(float &x){
	
	cout << "Ingrese un numero x y el programa le dira el valor absoluto" << endl;
	cin >> x;
	
	if (x<0){
		x = x*-1;
	}
	
	cout << "El valor absoluto de x es: " << x << endl;
	
}
	
	
	int main () {
		
		float x =0;
		
		valorAbs(x);
		
		return 0;
	}
