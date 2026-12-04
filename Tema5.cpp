// Matias Orlandp Roman Oviedo // 2024102227 // Ing. Informatica

#include <iostream>
#include <cstdlib>

using namespace std;

float calcularDescuento (float precio, float porcentaje){
	return precio * (porcentaje / 100.0);
}

int main(){
	float precio = 100000;
	float porcentaje = 15;
	
	float descuento = calcularDescuento (precio, porcentaje);
	float precioFinal = precio - descuento;
	
	cout << "Monto del descuento: "<< descuento;
	cout << "\nPrecio final a pagar: " << precioFinal;
	
	
	return 0;
}
