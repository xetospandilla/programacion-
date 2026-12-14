/**
 *
 * @file ejercicio5.cpp
 *
 * @brief 
 *
 * Vuelca a un fichero un numero, su cuadrado y su cubo en forma de tres columnas
 * para los numeros comprendidos en el intervalo [1, 100]. El nombre del fichero
 * de salida se lee desde teclado.
 *
 * @version 1.0
 * @author Carlos Galán Cubells
 * @date 09-12-2026
 *
 * @copyright Universidad de Valencia
 */
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main() {
    
    ofstream f;
    int i;
    string fileName;
    
    cout << "Introduce el nombre del fichero donde guardar los datos:" << endl;
    cin >> fileName;
    
    f.open(fileName.c_str());
    
    if ( f.is_open() )
    {
      for (i=1; i<=100; i++)
          f << i << " " << i*i << " " << i*i*i << endl;
        f.close();
    }
    else
      cout << "error abriendo fichero " << fileName << endl;
    
    return 0 ;
}   
