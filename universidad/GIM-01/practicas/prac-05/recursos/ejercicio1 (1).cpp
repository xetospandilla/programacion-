#include <iostream>

using namespace std;

const unsigned int TAM = 4;
typedef float VectorF [TAM];

void leeVector( ); 			// Línea a modificar
float sumaVector(const VectorF );

int main()
{
	VectorF v;
	float suma;
    
	leeVector ();			// Línea a modificar
  	sumaVector (v);		    // Línea a modificar
    
  	cout << "Los elementos del vector suman " << suma << endl;
    
  	return 0;
}

void leeVector ( )	    	// Línea a modificar
{
  	cout << "Introduce los elementos del vector:" << endl;

	for (unsigned int i = 0; i < TAM; i ++ )
	{
		cout << "elemento(" << i << ")? ";
		cin >> w[i];
	}

	return;
}

float sumaVector (const VectorF )		         // Línea a modificar
{
	float res = 0.0;		
	
	for (unsigned int i = 1; i <= TAM; i++ )	 // Línea a modificar
		res = res + u[i];

	return res;
}

