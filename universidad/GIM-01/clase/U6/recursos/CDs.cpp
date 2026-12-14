/**
 *
 * @file CDs.cpp
 *
 * @brief 
 *
 * Lee los CDs almacenados en un fichero y calcula el precio total del inventario
 *
 * @version 1.0
 * @author Elena Díaz
 * @date 10-12-2026
 *
 * @copyright Universidad de Valencia
 */
#include<iostream>
#include<fstream>

using namespace std;

/** 
 * 
 * @struct Fecha
 * Registro para guardar la información de una Fecha
 *
 * @var Fecha::dia
 * Almacena el dia
 * @var Fecha::mes
 * Almacena el mes
 * @var Fecha::anyo
 * Almacena el anyo
 */
struct Fecha
{
 unsigned int dia;
 string mes;
 unsigned int anyo;             
};       

/** 
 * 
 * @struct CD
 * Registro para guardar la información de un CD.
 *
 * @var CD::nombre
 * Almacena el nombre del grupo
 * @var CD::tit
 * Almacena el titulo del album
 * @var CD::f
 * Almacena la fecha de publicacion
 * @var CD::stock
 * Almacena la cantidad que hay en stock
 * @var CD::precio
 * Almacena el precio del CD
 */
struct CD 
{
	string nombre;
	string tit;
	Fecha f;
	unsigned int stock;
	float precio;
};

const unsigned int MAX = 1000;
/**
*
* @brief Definicion de tipo de dato VectorCD de tamaño 1000 elementos de tipo CD
*
* @typedef VectorCD
*/
typedef CD VectorCD[MAX];

void LeerFichVectorCDs (ifstream &, VectorCD, unsigned int &);
void MostrarPantallaVectorCDs (const VectorCD, unsigned int);
float PrecioInventario (const VectorCD, unsigned int);

int main () 
{
    VectorCD inv;
    unsigned int tam = 0;
    ifstream f_in;
    float gasto;
    
    f_in.open ("CDs.txt");
    
    if (f_in.fail ())
       cout << "Error al abrir el fichero" << endl;
    else 
	{   
       LeerFichVectorCDs (f_in, inv, tam);
       MostrarPantallaVectorCDs (inv, tam);
       gasto = PrecioInventario (inv, tam);
       cout << "Total euros en inventario: " << gasto << endl;
       f_in.close ();
    }
    
  	return 0;
}

/**
 *
 * Lee desde el flujo de entrada f la informacion de los CDs.
 *
 * @param [in] f fichero con los datos
 * @param [out] v el vector rellenado con la info de los CDs
 * @param [out] t cantidad de elementos rellenados
 *
 */
void LeerFichVectorCDs (ifstream & f, VectorCD v, unsigned int & t) 
{
	t = 0;
 
 	getline (f, v[t].nombre);
 	getline (f, v[t].tit);
 	f >> v[t].f.dia;
 	f >> v[t].f.mes;
 	f >> v[t].f.anyo;
 	f >> v[t].stock;
 	f >> v[t].precio;
 	t++;
 
	while (!f.eof ()) 
 	{
        f.ignore ();
        getline (f, v[t].nombre);    
        getline (f, v[t].tit);
        f >> v[t].f.dia;
        f >> v[t].f.mes;
        f >> v[t].f.anyo;
        f >> v[t].stock;
        f >> v[t].precio;
        t++;
	}
	
	return;
}

/**
 *
 * Muestra por pantalla la información de los CDs.
 *
 * @param [in] v el vector con los Cds
 * @param [in] t cantidad de elementos rellenados
 *
 */
void MostrarPantallaVectorCDs(const VectorCD v, unsigned int t) 
{
    for (unsigned int i = 0; i < t; i++) 
	{
        cout << v[i].nombre << endl;
        cout << v[i].tit << endl ;
        cout << v[i].f.dia << " " << v[i].f.mes << " " << v[i].f.anyo << endl;
        cout << v[i].stock << endl;
        cout << v[i].precio << endl;      
	}
	
	return;
}

/**
 *
 * Calcula el precio total de los albunes almacenados
 *
 * @param [in] v el vector con los Cds
 * @param [in] t cantidad de elementos rellenados
 *
 * @return el valor en euros total del inventario
 */
float PrecioInventario(const VectorCD v, unsigned int t) 
{
    float suma = 0.0;
     
    for (unsigned int i = 0; i < t; i++) 
         suma += v[i].stock * v[i].precio; 

    return suma;
} 
