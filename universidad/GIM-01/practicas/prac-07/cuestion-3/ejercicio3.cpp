/**
 *
 * @file ejercicio3.cpp
 *
 * @brief Frecuencia de letras y detección del idioma de un texto.
 *
 * Programa que lee un texto, calcula la frecuencia relativa de aparición de
 * cada letra del alfabeto inglés y determina si es más probable que el texto
 * esté escrito en castellano o en inglés.
 *
 * Datos de Entrada: palabras del texto (string) hasta "fin".
 *
 * Datos de Salida: frecuencia relativa de cada letra (float) e indicación del idioma (string).
 *
 * @version 1.0
 * @author Carlos Galán Cubells
 * @date 04-12-2026
 *
 * @copyright Universidad de Valencia
 */

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

/**
 * @brief Número de letras del alfabeto inglés.
 */
const unsigned short TAM = 26;

/**
 * @brief Vector que almacena la frecuencia relativa de cada letra del alfabeto.
 */
typedef float VectorF[TAM];

/**
 * @brief Calcula la frecuencia relativa de cada letra del alfabeto inglés.
 * @param texto Texto de entrada del que se extraen las letras.
 * @param frec Vector de salida con la frecuencia relativa de cada letra (a-z).
 */
void Frecuencia(string texto, VectorF frec);

/**
 * @brief Programa principal que lee el texto, calcula frecuencias e indica el idioma.
 * @return 0 si el programa finaliza correctamente.
 */
int main() {
    string texto;
    string palabra;
    VectorF frec;
    int i;

    texto = "";

    cout << "Introduce el texto palabra a palabra (escribe fin para finalizar): ";
    cin >> palabra;
    while (palabra != "fin") {
        if (texto == "") {
            texto = palabra;
        } else {
            texto = texto + " " + palabra;
        }
        cin >> palabra;
    }

    Frecuencia(texto, frec);

    for (i = 0; i < TAM; i++) {
        cout << char('a' + i) << ": " << frec[i] << endl;
    }

    if (frec['a' - 'a'] > frec['t' - 'a']) {
        cout << "El texto tiene más probabilidad de estar en castellano." << endl;
    } else {
        cout << "El texto tiene más probabilidad de estar en inglés." << endl;
    }

    return 0;
}

/**
 * @brief Calcula la frecuencia relativa de cada letra del alfabeto inglés.
 * @param texto Texto de entrada del que se extraen las letras.
 * @param frec Vector de salida con la frecuencia relativa de cada letra (a-z).
 */
void Frecuencia(string texto, VectorF frec) {
    int i;
    int total;
    char letra;

    total = 0;

    for (i = 0; i < TAM; i++) {
        frec[i] = 0;
    }

    for (i = 0; i < int(texto.length()); i++) {
        letra = tolower(texto[i]);
        if (letra >= 'a' && letra <= 'z') {
            frec[letra - 'a'] = frec[letra - 'a'] + 1;
            total = total + 1;
        }
    }

    if (total > 0) {
        for (i = 0; i < TAM; i++) {
            frec[i] = frec[i] / total;
        }
    }
}
