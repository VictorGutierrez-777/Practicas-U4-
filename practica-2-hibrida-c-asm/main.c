#include <stdio.h>

//Establecer el procedimeinto de la operacion suma de ensamblador

int _stdcall Sumar(int primero, int segundo);

int main(void)
{
	int primero = 30;
	int segundo = -25;

	int resultado = Sumar(primero, segundo);

	printf("Resultado : %d", resultado);

	return 0;

}
