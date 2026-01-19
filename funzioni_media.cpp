#include <iostream>

using namespace std;

float mediaVettore(float vet[], int dim)
{
	float totale = 0;
	
	for(int i = 0; i < dim; i++)
	{
		totale = totale + vet[i];
	}
	
	return totale/dim;
}

int main(int argc, char* argv[])
{
	cout << "Inserisci la dimensione del vettore: ";
	int dim;
	cin >> dim;

	float vet[dim];

	for(int i = 0; i < dim; i++)
	{
		cout << "Inserisci un valore del vettore: ";
		cin >> vet[i];
	}
	
	cout << "La media degli elementi del vettore equivale a " << mediaVettore(vet, dim) << endl;
	
return 0;
}

