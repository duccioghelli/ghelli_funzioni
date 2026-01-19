#include <iostream>

using namespace std;

void passoAvanti(int vet[], int elementi)
{
	for(int i = elementi-1; i >= 0; i--)
	{
		if(i -1 == -1)
		{
			vet[i] = 0;
		}
		else
		{
			vet[i] = vet[i-1];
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
	
	passoAvanti(vet, dim);
	
	cout << "Vettore v = (";
	
	for(int i = 0; i < dim; i++)
	{
		cout << vet[i] << " ";
	}
	
	cout << ")" << endl;
	
return 0;
}
