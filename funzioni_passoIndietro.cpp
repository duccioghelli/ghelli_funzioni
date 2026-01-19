#include <iostream>

using namespace std;

void passoIndietro(int vet[], int elementi)
{
	for(int i = 0; i < elementi; i++)
	{
		if(i+1 == elementi)
		{
			vet[i] = 0;
		}
		else
		{
			vet[i] = vet[i+1];
		}
	}
}

int main()
{
	cout << "Inserisci la dimensione del vettore: ";
	int dim;
	cin >> dim;
	int vet[dim];
	
	for(int i = 0; i < dim; i++)
	{
		cout << "Inserisci un valore del vettore: ";
		cin >> vet[i];
	}
	
	passoIndietro(vet, dim);

	cout << "Vettore v = (";
	
	for(int i = 0; i < dim; i++)
	{
		cout << vet[i] << " ";
	}
	
	cout << ")" << endl;
	
	return 0;
}
