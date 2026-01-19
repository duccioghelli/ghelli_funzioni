#include <iostream>
using namespace std;

int presente(int vet[], int dim, int x)
{
	for(int i = 0; i < dim; i++)
	{
		if(vet[i] == x)
		{
			return i;
		}
	}
	return -1;
}

bool aggiungi(int v[], int &occupato, int maxDim, int x)
{
	if(occupato < maxDim)
	{
		v[occupato] = x;
		occupato++;
		return true;
	}
	return false;
}

void unione(int t[], int v[], int dst[], int tDim, int vDim, int maxDim, int &occupato, int &index)
{
	for(int i = 0; i < vDim; i++)
	{
		index = presente(dst, maxDim, v[i]);
		if(index == -1)
		{
			aggiungi(dst, occupato, maxDim, v[i]);
		}
	}

	for(int i = 0; i < tDim; i++)
	{
		index = presente(dst, maxDim, t[i]);
		if(index == -1)
		{
			aggiungi(dst, occupato, maxDim, t[i]);
		}
	}
}

int main(int argc, char* argv[])
{
	int maxDim;
	int vDim;
	int tDim;
	int occupato = 0;
	int index;
	
	cout << "Iserisci la dimensione del primo array: ";
	cin >> vDim;
	
	cout << "Iserisci la dimensione del secondo array: ";
	cin >> tDim;
	cout << endl;

	maxDim = vDim + tDim;

	int v[vDim];
	int t[tDim];
	int dst[maxDim];

	for(int i = 0; i < vDim; i++)
	{
		cout << "Inserisci un valore nel primo array: ";
		cin >> v[i];
	}
	cout << endl;
	
	for(int i = 0; i < tDim; i++)
	{
		cout << "Inserisci un valore nel secondo array: ";
		cin >> t[i];
	}
	cout << endl;

	unione(t, v, dst, tDim, vDim, maxDim, occupato, index);

	cout << endl << "L'unione tra t e v forma l'insieme (";
	
	for(int i = 0; i < occupato; i++)
	{
		cout << dst[i] << " ";
	}
	
	cout << ")" << endl;
	
	return 0;
}
