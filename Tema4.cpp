// Matias Orlandp Roman Oviedo // 2024102227 // Ing. Informatica

#include <iostream>
#include <cstdlib>

using namespace std;

int main(){
	int cantidad ;
	
	do {
		cout<< "Ingrese la cantidad de articulos (Entre 1 y 50): ";
		cin>> cantidad;
		
		if (cantidad < 1 || cantidad >50 ) {
			cout<< "\nAtencion! La cantidad debe ser entre 1 y 50 unidades. intente nuevamente.\n";
		}
		
	} while (cantidad <1 || cantidad >50);
	
	cout<< "Cantidad aceptada: " << cantidad << " articulo/s.";



	return 0;
}
