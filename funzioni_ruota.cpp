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

void ruota(int vet[], int dim, int x)
{
	if(x != 0)
	{
		if(x > 0)
		{
			for(int i = 0; i < x; i++)
			{
				int tmp = vet[dim-1];
				
				passoAvanti(vet, dim);
				
				vet[0] = tmp;
			}
		}
		else
		{
			for(int i = x; i < 0; i++)
			{
				int tmp = vet[0];
				
				passoIndietro(vet, dim);

				vet[dim-1] = tmp;
			}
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
	
	cout << "Inserisci il valore di rotazione: ";
	int x;
	cin >> x;
	
	ruota(vet, dim, x);

	cout << "vettore = {";
	
	for(int i = 0; i < dim; i++)
	{
		cout << vet[i] << " ";
	}
	
	cout << "}" << endl;
	
	return 0;
}
