#include <iostream>
using namespace std;
int main()
{
	// se declara el arreglo de los 5 numeros
    int numeros[5];

	cout << "Este programa determina el mayor de 5 numeros.\n";

	//bucle for para ingresar los numeros
	for (int i = 0; i < 5; i++)
	{
		//bucle while para validar las entradas
		while (true) 
		{
			cout << "Ingrese el numero: " << i + 1 << "\n";
			cin >> numeros[i];

			if (cin.fail())
			{
				cout << "Ingrese un numero valido.\n";
				//limpia el estado del cin
				cin.clear();
				//limpia el contenido del cin 
				cin.ignore(1000, '\n');
				//continue para que el while se vuelva a ejecutar desde el inicio
				continue;
			}
			//si el valor ingresado es correcto, se acaba el while y se realiza la siguiente iteracion del for
			break;
		}
	}
	//se declara la variable numeroMayor a ser utilizada en el siguiente bucle, se inicializa con el valor del elemento 0 del array
	int numeroMayor = numeros[0];

	//bucle for para comparar un elemento del array con el numeroMayor, si es mayor, entonces la variable numeroMayor se sobreescribe
	for (int k = 1; k < 5; k++)
	{
		if (numeros[k] > numeroMayor)
		{
			numeroMayor = numeros[k];
		}
	}
	cout << "El numero mayor es: " << numeroMayor;
}

