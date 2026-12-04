// Matias Orlandp Roman Oviedo // 2024102227 // Ing. Informatica

#include <iostream>
#include <cstdlib>

using namespace std;

int main(){
	int numero;
	int suma = 0;
	int contador = 0;
	
	cout<< "Ingrese un numero: ";
	cin>> numero;
	
	while (numero != 0){
		suma += numero;
		
		if (numero > 10){
			contador ++;
		}
		
		cout << "Ingrese otro numero (0 para terminar): ";
		cin>> numero;
	}
	
	cout<< "Cantidad de numeros mayores a 10: " << contador;
	cout<< "\nSuma total de los numeros ingresados: "<< suma;
	
	
	return 0;
}
