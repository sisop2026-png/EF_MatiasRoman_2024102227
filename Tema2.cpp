// Matias Orlandp Roman Oviedo // 2024102227 // Ing. Informatica

#include <iostream>
#include <cstdlib>

using namespace std;

int main(){
	int suma = 0;
	int contadorMult = 0;
	
	for (int i= 5; i<= 50; i += 5){
		cout<< i;
		cout << " ";
			suma +=i;
			contadorMult++;
	}
	
	cout<< "\nLa suma total es: "<< suma <<"\n";
	cout<< "La cantidad de multiplos que hay son: " << contadorMult <<"\n";
	
return 0;
}




