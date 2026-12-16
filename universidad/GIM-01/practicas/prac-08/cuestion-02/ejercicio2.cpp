/**
 *
 * @file ejercicio2.cpp
 *
 * @brief Generación de una tabla de potencias pares en un fichero.
 *
 * Programa que pide el nombre de un fichero y escribe en él, y también
 * por pantalla, una tabla con los valores de x, x^2 y x^3 para los
 * números pares comprendidos entre 0 y 10.
 *
 * Datos de Entrada: nombre del fichero (string).
 *
 * Datos de Salida: tabla con los valores de x, x^2 y x^3 mostrada por
 * pantalla y guardada en el fichero indicado.
 *
 * @version 1.0
 * @author Carlos Galán Cubells
 * @date 16-12-2026
 *
 * @copyright Universidad de Valencia
 */

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

/**
 * @brief Programa principal que genera la tabla de potencias pares.
 * @return 0 si el programa finaliza correctamente, o 1 si no se puede abrir el fichero.
 */
int main()
{
    ofstream f;
    string nomFichero;

    float cuadrado = 0.0, cubo = 0.0;

    cout << "Introduzca el nombre del fichero a abrir: ";
    cin >> nomFichero;
    cout << endl;

    f.open( nomFichero );

    if(!f.is_open())
    {
        return 1;
    }

    cout << "||  x  || x^2 || x^3 ||" << endl;
    f << "||  x  || x^2 || x^3 ||" << endl;

    for( unsigned int i = 0; i <= 10; i += 2 )
    {
            cuadrado = i*i;
            cubo = i*i*i;

            cout << "||  " << i << "  ||  " << cuadrado << "  || " << cubo << " ||" << endl;
            f << "||  " << i << "  ||  " << cuadrado << "  || " << cubo << " ||" << endl;
    }

    f.close();

    return 0;
}
