/**
 *
 * @file ejercicio1.cpp
 *
 * @brief 
 *
 * Busca y reemplaza todas las apariciones de una palabra dentro de un texto construido palabra a palabra.
 * 
 * Datos de Entrada: string palabra, string buscar y string reemplazar.
 *
 * Datos de Salida: unsigned int sustituciones y string texto modificado.
 *
 * @version 1.0
 * @author Carlos Galán Cubells
 * @date 04-12-2026 
 *
 * @copyright Universidad de Valencia
 */

#include <iostream>
#include <string>

using namespace std;

/**
 * @brief Sustituye todas las apariciones de una cadena por otra dentro de un texto.
 * @param texto Texto de entrada/salida donde se realizan las sustituciones.
 * @param buscar Cadena que se desea buscar.
 * @param reemplazar Cadena que sustituye a cada aparición de buscar.
 * @return Número de sustituciones realizadas.
 */
unsigned int ProcesarTexto(string &texto, string buscar, string reemplazar);

/**
 * @brief Programa principal que construye el texto y realiza la sustitución.
 * @return 0 si el programa finaliza correctamente.
 */
int main() {
    string texto;
    string palabra;
    string buscar;
    string reemplazar;

    texto = "";

    cout << "Introduce palabras separadas por espacios (escribe fin para terminar): ";
    cin >> palabra;
    while (palabra != "fin") {
        if (texto == "") {
            texto = palabra;
        } else {
            texto = texto + " " + palabra;
        }
        cin >> palabra;
    }

    cout << "Introduce la palabra a buscar: ";
    cin >> buscar;
    cout << "Introduce la palabra de reemplazo: ";
    cin >> reemplazar;

    unsigned int sustituciones;
    sustituciones = ProcesarTexto(texto, buscar, reemplazar);

    cout << "Sustituciones: " << sustituciones << endl;
    cout << "Texto: " << texto << endl;

    return 0;
}

/**
 * @brief Sustituye todas las apariciones de una cadena por otra dentro de un texto.
 * @param texto Texto de entrada/salida donde se realizan las sustituciones.
 * @param buscar Cadena que se desea buscar.
 * @param reemplazar Cadena que sustituye a cada aparición de buscar.
 * @return Número de sustituciones realizadas.
 */
unsigned int ProcesarTexto(string &texto, string buscar, string reemplazar) {
    unsigned int contador;
    contador = 0;

    int pos = texto.find(buscar);
    while (pos != -1) {
        texto.replace(pos, buscar.length(), reemplazar);
        contador = contador + 1;
        pos = texto.find(buscar, pos + reemplazar.length());
    }

    return contador;
}
