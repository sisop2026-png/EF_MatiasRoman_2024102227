// Matias Orlandp Roman Oviedo // 2024102227 // Ing. Informatica

#include <iostream>
#include <cstdlib>

using namespace std;

int main(){
	float temperatura;
	cout<< "Ingrese la temperatura actual:\n";
	cin>> temperatura;
	
	if (temperatura >=30){
		cout<< "El clima es caluroso\n";
	}
	else if ( temperatura <15){
		cout<< "El clima es frio\n";
	}
	else {
		cout<< "El clima es templado\n";
	}	
	
 return 0;
}
