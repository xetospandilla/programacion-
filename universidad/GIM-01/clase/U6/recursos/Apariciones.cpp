/**
 *
 * @file Apariciones.cpp
 *
 * @brief 
 *
 * Determina la cantidad de apariciones de una palabra en un fichero
 *
 * @version 1.0
 * @author Elena Díaz
 * @date 10-12-2026
 *
 * @copyright Universidad de Valencia
 */
#include <iostream>
#include <fstream>
#include <string>
using namespace std; 

unsigned int Apariciones (ifstream &, string);

int main () 
{
    string nombre, palabra;
    ifstream f; 
    unsigned int res;

    cout << "Nombre fichero: ";
    cin >> nombre;
    cout << "Palabra a buscar: ";
    cin >> palabra;

    f.open (nombre.c_str());
    if (f.is_open ())
    {
       res = Apariciones (f, palabra);
       cout << "La palabra " << palabra << " aparece "  << res << " veces" << endl;
       f.close ();
    } 
    else 
        cout << "Error abriendo el archivo " << nombre << endl;
    
    return 0; 
}

/**
 *
 * Determina la cantidad de veces que aparece una palabra en un fichero.
 *
 * @param [in] f fichero a procesar
 * @param [in] p palabra a buscar
 *
 * @return cantidad de apariciones
 */
unsigned int Apariciones (ifstream & f_in, string p) 
{
    unsigned int cont = 0;
    string leido;
    
    f_in >> leido; //primera lectura obligatoria
    if (leido == p)
        cont ++;

    while (!f_in.eof ()) 
	{
       f_in >> leido;
       if (leido == p)
           cont ++;
    }
     
    return cont;
}
