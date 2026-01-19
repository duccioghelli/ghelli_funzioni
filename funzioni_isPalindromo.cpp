#include <iostream>

using namespace std;

bool isPalindromo(int vet[], int dim)
{
	for(int i = 0; i < dim; i++)
	{
		if(vet[i] != vet[(dim-1)-i])
		{
			return false;
		}
	}
	return true;
}

int main(int argc, char* argv[])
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
	
	if(isPalindromo(vet, dim))
	{
		cout << "Il vettore e' un palindromo" << endl;
	}
	else
	{
		cout << "Il vettore non e' un palindromo" << endl;
	}
	
return 0;
}
