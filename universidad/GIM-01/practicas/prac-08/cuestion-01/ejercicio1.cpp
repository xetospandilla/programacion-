/**
 *
 * @file ejercicio1.cpp
 *
 * @brief Gestión de clientes bancarios.
 *
 * Programa que lee los datos de varios clientes, calcula el saldo medio
 * de sus cuentas y muestra por pantalla los clientes cuyo saldo supera
 * un umbral determinado.
 *
 * Datos de Entrada: DNI (string), saldo disponible (float) y fecha de
 * apertura (dia, mes y año) de cada cliente.
 *
 * Datos de Salida: datos de los clientes introducidos, saldo medio (float)
 * y listado de clientes VIP (clientes con saldo superior al mínimo indicado).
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
 * @brief Representa una fecha del calendario.
 */
struct Fecha
{
    unsigned int dia;   /**< Día del mes. */
    unsigned int mes;   /**< Mes del año. */
    unsigned int anyo;  /**< Año. */
};

/**
 * @brief Representa la información de un cliente bancario.
 */
struct Cliente
{
    string dni;              /**< DNI del cliente. */
    float saldoCuenta = 0.0; /**< Saldo disponible en la cuenta. */
    Fecha fechaApertura;     /**< Fecha de apertura de la cuenta. */
};

/**
 * @brief Número máximo de clientes.
 */
const unsigned int TAM = 5;

/**
 * @brief Vector que almacena los clientes.
 */
typedef Cliente VectorC[TAM];

/**
 * @brief Lee por teclado los datos de los clientes.
 * @param clientes Vector de salida donde se almacenan los clientes leídos.
 * @param tam Número de clientes a leer.
 */
void leerClientes( VectorC, unsigned int );

/**
 * @brief Calcula el saldo medio de los clientes.
 * @param clientes Vector de clientes.
 * @param tam Número de clientes almacenados en el vector.
 * @return Saldo medio de las cuentas.
 */
float saldoMedio( VectorC, unsigned int );

/**
 * @brief Muestra los clientes cuyo saldo supera un saldo mínimo.
 * @param clientes Vector de clientes.
 * @param tam Número de clientes almacenados en el vector.
 * @param saldoMinimo Saldo mínimo que debe superarse para ser cliente VIP.
 */
void mostrarClientesVIP( VectorC, unsigned int, float );

/**
 * @brief Programa principal que gestiona la información de los clientes.
 * @return 0 si el programa finaliza correctamente.
 */
int main()
{
    VectorC clientes;

    leerClientes( clientes, TAM );
    cout << "Saldo medio de los clientes: " << saldoMedio( clientes, TAM ) << endl;
    mostrarClientesVIP( clientes, TAM, 25000 );
    mostrarClientesVIP( clientes, TAM, 50000 );

    return 0;
}

/**
 * @brief Lee por teclado los datos de los clientes.
 * @param clientes Vector de salida donde se almacenan los clientes leídos.
 * @param tam Número de clientes a leer.
 */
void leerClientes( VectorC clientes, unsigned int tam )
{
    for( unsigned int i = 0; i < tam; i++ )
    {   

        cout << "Introduzca el DNI del cliente: ";
        cin >> clientes[i].dni;
        cout << endl;

        cout << "Introduzca el saldo disponible: ";
        cin >> clientes[i].saldoCuenta;
        cout << endl;

        cout << "Introduzca la fecha de apertura: ";
        cin >> clientes[i].fechaApertura.dia;
        cin.ignore( 1, '/' );
        cin >> clientes[i].fechaApertura.mes;
        cin.ignore( 1, '/' );
        cin >> clientes[i].fechaApertura.anyo;
        cout << endl;

        cout << "========================================" << endl;
        cout << "               Cliente " << i << endl;
        cout << "----------------------------------------" << endl;
        cout << "DNI: " << clientes[i].dni << endl;
            cout << "Saldo disponible: " << clientes[i].saldoCuenta << endl;
            cout << "Fecha de apertura: " 
            << clientes[i].fechaApertura.dia << "/"
            << clientes[i].fechaApertura.mes << "/"
            << clientes[i].fechaApertura.anyo << endl;
        cout << "========================================" << endl;
    }
}

/**
 * @brief Calcula el saldo medio de los clientes.
 * @param clientes Vector de clientes.
 * @param tam Número de clientes almacenados en el vector.
 * @return Saldo medio de las cuentas.
 */
float saldoMedio( VectorC clientes, unsigned int tam )
{
    if( tam == 0 )
    {
        return 0.0;
    }

    float saldoTotal = 0.0;

    for( unsigned int i = 0; i < tam; i++ )
    {   
        saldoTotal += clientes[i].saldoCuenta;
    }   

    return saldoTotal / tam;
}

/**
 * @brief Muestra los clientes cuyo saldo supera un saldo mínimo.
 * @param clientes Vector de clientes.
 * @param tam Número de clientes almacenados en el vector.
 * @param saldoMinimo Saldo mínimo que debe superarse para ser cliente VIP.
 */
void mostrarClientesVIP( VectorC clientes, unsigned int tam, float saldoMinimo )
{
    for( unsigned int i = 0; i < tam; i++ )
    {   
        if( clientes[i].saldoCuenta > saldoMinimo )
        {
            cout << "========================================" << endl;
            cout << "            Cliente VIP" << i << endl;
            cout << "----------------------------------------" << endl;
            cout << "DNI: " << clientes[i].dni << endl;
            cout << "Saldo disponible: " << clientes[i].saldoCuenta << endl;
            cout << "Fecha de apertura: " 
            << clientes[i].fechaApertura.dia << "/"
            << clientes[i].fechaApertura.mes << "/"
            << clientes[i].fechaApertura.anyo << endl;
            cout << "========================================" << endl;
        }
    }
}
