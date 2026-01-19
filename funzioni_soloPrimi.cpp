#include <iostream>
using namespace std;
bool isPrime(int x)
{
	bool isPrimo = true;
	
	if(x < 1)
	{
		isPrimo = false;
	}
	else
	{
		for (int i = 2; isPrimo and i < x; i++)
		{
			if (x%i == 0)
			{
				isPrimo = false;
			}
		}
	}
	
	return isPrimo;
}

bool aggiungi(int vet[], int &occupato, int dim, int x)
{
	if(occupato < dim)
	{
		vet[occupato] = x;
		occupato++;
		return true;
	}
	
	return false;
}

void soloPrimi(int vet[], int dim, int &occupato)
{
	for(int i = 0; occupato < dim; i++)
	{
		if(isPrime(i))
		{
			aggiungi(vet, occupato, dim, i);
		}
	}
}

int main(int argc, char* argv[])
{
	int occupato = 0;
	int dim;
	
	cout << "Inserisci la dimensione del vettore: ";
	cin >> dim;

	int vet[dim];

	soloPrimi(vet, dim, occupato);

	cout << endl << "Il vettore di numeri primi risultante e' vet = {";
	
	for(int i = 0; i < occupato; i++)
	{
		cout << vet[i] << " ";
	}
	
	cout << "}" << endl;
	
return 0;
}

