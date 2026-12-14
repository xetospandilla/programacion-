/**
 *
 * @file ejercicio4.cpp
 *
 * @brief Descodificación de un número escrito en código Morse.
 *
 * Programa que lee una cadena de código Morse en la que cada cifra ocupa cinco
 * caracteres y muestra el número entero decimal equivalente.
 *
 * Datos de Entrada: cadena en código Morse (string).
 *
 * Datos de Salida: número entero decimal equivalente (int).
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
 * @brief Calcula una potencia entera de base y exponente dados.
 * @param base Base de la potencia.
 * @param exponente Exponente entero no negativo.
 * @return Resultado de elevar base a exponente.
 */
int Potencia(int base, int exponente);

/**
 * @brief Descodifica una cadena de código Morse que representa dígitos.
 * @param morse Cadena en código Morse, con bloques de cinco caracteres por dígito.
 * @return Número entero decimal equivalente.
 */
int Descodifica(string morse);

/**
 * @brief Programa principal que lee el código Morse y muestra el número decimal.
 * @return 0 si el programa finaliza correctamente.
 */
int main() {
    string morse;
    int numero;

    cout << "Introduce la cadena en código Morse: ";
    cin >> morse;

    numero = Descodifica(morse);

    cout << numero << endl;

    return 0;
}

/**
 * @brief Calcula una potencia entera de base y exponente dados.
 * @param base Base de la potencia.
 * @param exponente Exponente entero no negativo.
 * @return Resultado de elevar base a exponente.
 */
int Potencia(int base, int exponente) {
    int resultado;
    int i;

    resultado = 1;

    for (i = 0; i < exponente; i++) {
        resultado = resultado * base;
    }

    return resultado;
}

/**
 * @brief Descodifica una cadena de código Morse que representa dígitos.
 * @param morse Cadena en código Morse, con bloques de cinco caracteres por dígito.
 * @return Número entero decimal equivalente.
 */
int Descodifica(string morse) {
    string codigos[10] = {"-----", ".----", "..---", "...--", "....-",
                        ".....", "-....", "--...", "---..", "----."};
    int numero;
    int posicion;
    int i;
    int j;
    int longitud;
    string trozo;

    numero = 0;
    posicion = 0;
    longitud = int(morse.length());

    for (i = longitud - 5; i >= 0; i = i - 5) {
        trozo = morse.substr(i, 5);
        for (j = 0; j < 10; j++) {
            if (trozo == codigos[j]) {
                numero = numero + j * Potencia(10, posicion);
            }
        }
        posicion = posicion + 1;
    }

    return numero;
}
