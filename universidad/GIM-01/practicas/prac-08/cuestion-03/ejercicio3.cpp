/**
 *
 * @file ejercicio3.cpp
 *
 * @brief Validación de números de tarjeta mediante el algoritmo de Luhn.
 *
 * Programa que lee números de tarjeta desde un fichero, comprueba si son
 * válidos según el algoritmo de Luhn y los guarda en ficheros distintos
 * según su validez.
 *
 * Datos de Entrada: números de tarjeta (string) leídos del fichero
 * "tarjetas.txt".
 *
 * Datos de Salida: tarjetas válidas en "tarjetasValidas.txt" y tarjetas
 * no válidas en "tarjetasNoValidas.txt".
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
 * @brief Comprueba si un número de tarjeta es válido según el algoritmo de Luhn.
 * @param tarjeta Cadena que contiene el número de tarjeta.
 * @return true si la tarjeta es válida, false en caso contrario.
 */
bool EsTarjeta( string );

/**
 * @brief Programa principal que clasifica las tarjetas en válidas y no válidas.
 * @return 0 si el programa finaliza correctamente, o 1 si hay error al abrir los ficheros.
 */
int main()
{
    ifstream f;
    ofstream validas, noValidas;
    string tarjeta;

    f.open("tarjetas.txt");
    validas.open("tarjetasValidas.txt");
    noValidas.open("tarjetasNoValidas.txt");

    if( !f.is_open() || !validas.is_open() || !noValidas.is_open() )
    {
        cout << "ERROR: no se abrieron los ficheros correctamente" << endl;
        return 1;
    }

    while( getline(f, tarjeta) )
    {
        if( EsTarjeta(tarjeta) != true )
        {
            noValidas << tarjeta << endl;
        }
        else
        {
            validas << tarjeta << endl;
        }
    }

    f.close();
    validas.close();
    noValidas.close();

    return 0;
}

/**
 * @brief Comprueba si un número de tarjeta es válido según el algoritmo de Luhn.
 * @param tarjeta Cadena que contiene el número de tarjeta.
 * @return true si la tarjeta es válida, false en caso contrario.
 */
bool EsTarjeta( string tarjeta )
{
    int sumaTotal = 0, digito = 0;

    for( int i = 15; i >= 0; i-- )
    {
        digito = tarjeta[i] - '0';

        if( i % 2 == 0 )
        {
            if( digito * 2 > 9 )
            {
                digito = (digito / 10) + (digito % 10);
            }
            else
            {   
                digito *= 2;
            }
        }

        sumaTotal += digito;
    }

    if( sumaTotal % 10 == 0 )
    {
        return true;
    }

    return false;
}
