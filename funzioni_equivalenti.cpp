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

bool equivalenti(int t[], int v[], int tDim, int vDim)
{
	for(int i = 0; i < vDim; i++)
	{
		if(presente(t, tDim, v[i]) == -1)
		{
			return false;
		}
	}
	
	return true;
}

int main(int argc, char* argv[])
{
	int vDim;
	int tDim;
	
	cout << "Iserisci la dimensione del primo array: ";
	cin >> vDim;
	
	cout << "Iserisci la dimensione del secondo array: ";
	cin >> tDim;
	cout << endl;
	int v[vDim];
	int t[tDim];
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
	if(equivalenti(t, v, tDim, vDim))
	{
		cout << "I due vettori sono equivalenti" << endl;
	}
	else
	{
		cout << "I due vettori non sono equivalenti" << endl;
	}
	
return 0;
}
