// Matias Orlandp Roman Oviedo // 2024102227 // Ing. Informatica

#include <iostream>
#include <cstdlib>

using namespace std;

struct empleado {
	int ID;
	float salarioBase;
	float bonificacion;
};

int main(){
	empleado empleado;
	
	empleado.ID = 67;
	empleado.salarioBase = 4000000;
	empleado.bonificacion = 500000;
	
	float salarioTotal = empleado.salarioBase + empleado.bonificacion;
	
	cout<< "ID del empleado: "<< empleado.ID;
	cout<< "\nSalario total: "<< salarioTotal << " Gs."	;
	
	
	return 0;
}
