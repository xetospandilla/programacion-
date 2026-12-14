/**
 *
 * @file ficherosParesImpares.cpp
 *
 * @brief 
 *
 * Lee desde un fichero de entrada números enteros, los clasifica en pares e impares y
 * los vuelca en ficheros diferentes.
 *
 * @version 1.0
 * @author Elena Díaz
 * @date 10-12-2026
 *
 * @copyright Universidad de Valencia
 */
#include <fstream>
#include <iostream>

using namespace std;

int main() 
{
    
    ifstream f;
    ofstream fpares, fimpares;
    int n;
    
    f.open ("DatosNumeros.txt");
    fpares.open ("pares.txt");
    fimpares.open ("impares.txt");
    
    if (f.is_open () && fpares.is_open () && fimpares.is_open ())
    {
        while (f >> n)
          if (n % 2 == 0)
            fpares << n << endl;
          else
            fimpares << n << endl;
       
	   f.close ();
       fpares.close ();
       fimpares.close ();  
    }
    else
      cout << "error abriendo ficheros" << endl;
    
    return 0 ;
}   
