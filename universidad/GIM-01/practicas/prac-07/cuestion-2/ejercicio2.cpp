/**
 *
 * @file ejercicio2.cpp
 *
 * @brief Cifrado César de una frase completa.
 *
 * Programa que cifra una frase desplazando n posiciones las letras del
 * alfabeto inglés, dejando intactos espacios, números y signos.
 *
 * Datos de Entrada: frase completa (string) y desplazamiento n (int).
 *
 * Datos de Salida: frase codificada (string).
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
 * @brief Cifra un texto con el método de cifrado César.
 * @param texto Texto original que se desea cifrar (se recibe por copia).
 * @param n Número de posiciones de desplazamiento.
 * @return Cadena cifrada.
 */
string Cesar(string texto, int n);

/**
 * @brief Programa principal que lee la frase y muestra su cifrado César.
 * @return 0 si el programa finaliza correctamente.
 */
int main() {
    string frase;
    int n;
    string codificada;

    cout << "Introduce una frase: ";
    getline(cin, frase);
    cout << "Introduce el desplazamiento N: ";
    cin >> n;

    codificada = Cesar(frase, n);

    cout << codificada << endl;

    return 0;
}

/**
 * @brief Cifra un texto con el método de cifrado César.
 * @param texto Texto original que se desea cifrar (se recibe por copia).
 * @param n Número de posiciones de desplazamiento.
 * @return Cadena cifrada.
 */
string Cesar(string texto, int n)
{
   for (unsigned int i = 0; i < texto.length(); i++)
   {
      if (texto[i] >= 'a' && texto[i] <= 'z')
      {
         texto[i] = 'a' + ((texto[i] - 'a' + n) % 26 + 26) % 26;
      }
      else if (texto[i] >= 'A' && texto[i] <= 'Z')
      {
         texto[i] = 'A' + ((texto[i] - 'A' + n) % 26 + 26) % 26;
      }
   }

   return texto;
}

