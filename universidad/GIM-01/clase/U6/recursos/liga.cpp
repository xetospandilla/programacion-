#include <iostream>
#include <fstream>
#include <string>

using namespace std;

const int TAM = 10;
typedef unsigned int Vector[TAM];

struct Equipo
{
	string nombre;
	Vector puntos;
	Vector goles;	
};

const int TAM_EQUIPOS = 10;
typedef Equipo Vequipos [TAM_EQUIPOS];


void LeerFichEquipos (ifstream & f, Vequipos v)
{
	int i, j;
	
	for (i=0; i < TAM_EQUIPOS; i++ )
	{
		getline(f, v[i].nombre);
		
		for (j=0; j < TAM; j++)
		   f >> v[i].puntos[j];
		   
		for (j=0; j < TAM; j++)
		   f >> v[i].goles[j];
		
		f.ignore();
	}
}

void MostrarEquipos ( Vequipos v)
{
	int i, j;
	
	for (i=0; i < TAM_EQUIPOS; i++ )
	{
		cout << v[i].nombre << endl;
		
		for (j=0; j < TAM; j++)
		   cout <<  v[i].puntos[j] << " ";
		cout << endl;
		   
		for (j=0; j < TAM; j++)
		   cout << v[i].goles[j] << " ";
		cout << endl;
	}
}

void ModificarEquipos (Vequipos v, unsigned int indice, Equipo e)
{
	v[indice] = e;
}

Equipo MejorEquipo (const Vequipos v)
{
	int i, j, actual = 0, suma;
	Equipo mejor;
	
	for (j=0; j < TAM; j++)
	{
		mejor = v[0];	
		actual += v[0].puntos[j];
	}
	
	for (i=1; i < TAM_EQUIPOS; i++ )
	{
		suma = 0;
		for (j=0; j < TAM; j++)
		   suma += v[i].puntos[j];
		if (suma > actual)
		{
			actual = suma;
			mejor = v[i];
		}
	}
	
	return mejor;		   
}

void VolcarFichTablaClasificacion (ofstream & f, const Vequipos v)
{
	int i, j, suma;
	
	for (i=0; i < TAM_EQUIPOS; i++ )
	{
		f << v[i].nombre << " ";
		
		suma = 0;
		
		for (j=0; j < TAM; j++)
		   suma +=  v[i].puntos[j];
		
		f << " " << suma;
		   
		suma = 0;
		for (j=0; j < TAM; j++)
		   suma += v[i].goles[j];
		
		f << " " << suma << endl;
		
	}
}

void PuntosCasa (const Vequipos v, Vector p)
{
	int i, j, suma;
	
	for (i=0; i < TAM_EQUIPOS; i++ )
	{	
		suma = 0;
		
		for (j=0; j < TAM; j = j+2)
		   suma +=  v[i].puntos[j];
		   
		p[i]= suma;
	}
}



int main()
{
	ifstream fich;
	ofstream fout;
	Vequipos v;
	Equipo e;
	
    Vector pCasa;
	
	fich.open("liga.txt");
	fout.open ("clasificacion.txt");
	
	if (fich.is_open() && fout.is_open())
	{
		LeerFichEquipos (fich, v);
		MostrarEquipos(v);
		e = MejorEquipo(v);
		cout << "\n El mejor equipo es" << e.nombre << endl;
		
		VolcarFichTablaClasificacion(fout, v);
		
		PuntosCasa (v, pCasa);
		for (int i = 0; i < TAM_EQUIPOS; i++)
			cout << v[i].nombre <<  " " << pCasa[i] << endl; 
		
		fich.close();
		fout.close();
	}
	else
		cout << "Error en la apertura del fichero" << endl;
	 
}
