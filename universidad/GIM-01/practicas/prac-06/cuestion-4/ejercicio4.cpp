/**
 *
 * @file ejercicio4.cpp
 *
 * @brief 
 *
 * Calcula el histograma de letras de una matriz de caracteres 4x4.
 * 
 * Datos de Entrada: Matriz m, los caracteres minusculos introducidos por teclado.
 *
 * Datos de Salida: Vector frecuencias, el histograma, y char letra, la mas frecuente.
 *
 * @version 1.0
 * @author Carlos Galán Cubells
 * @date 27-11-2026 
 *
 * @copyright Universidad de Valencia
 */

#include <iostream>

using namespace std;

const unsigned short TAM_M = 4;
typedef char Matriz[TAM_M][TAM_M];

const unsigned short TAM_V = 26;
typedef unsigned short Vector[TAM_V];

void leerMatriz(Matriz);
void imprimirMatriz(const Matriz);
void imprimirVector(const Vector);
void calcularHistograma(const Matriz, Vector);

/**
 * @brief Lee la matriz, calcula su histograma y muestra la letra mas frecuente.
 *
 * @return 0 si el programa termina correctamente.
 */
int main()
{
   Matriz m;
   Vector frecuencias;
   unsigned short maximo;
   char letra = 'a';

   leerMatriz(m);
   imprimirMatriz(m);

   calcularHistograma(m, frecuencias);
   imprimirVector(frecuencias);

   maximo = frecuencias[0];

   for (unsigned short i = 1; i < TAM_V; i++)
   {
      if (frecuencias[i] > maximo)
      {
         maximo = frecuencias[i];
         letra = 'a' + i;
      }
   }

   cout << "La letra mas frecuente es " << letra << " (" << maximo << " veces)." << endl;

   return 0;
}

/**
 * @brief Lee una matriz de caracteres comprendidos entre 'a' y 'z'.
 *
 * @param [out] m matriz donde se guardan los caracteres leidos.
 */
void leerMatriz(Matriz m)
{
   cout << "Introduce una matriz de " << TAM_M << "x" << TAM_M << " letras minusculas:" << endl;

   for (unsigned short i = 0; i < TAM_M; i++)
   {
      for (unsigned short j = 0; j < TAM_M; j++)
      {
         cout << "Posicion(" << i << "," << j << ")? ";
         cin >> m[i][j];
      }
   }
}

/**
 * @brief Muestra por pantalla una matriz de caracteres.
 *
 * @param [in] m matriz que se quiere mostrar.
 */
void imprimirMatriz(const Matriz m)
{
   cout << "Matriz:" << endl;

   for (unsigned short i = 0; i < TAM_M; i++)
   {
      for (unsigned short j = 0; j < TAM_M; j++)
         cout << m[i][j] << " ";

      cout << endl;
   }
}

/**
 * @brief Muestra el numero de apariciones de cada letra del abecedario.
 *
 * @param [in] frecuencias vector con el numero de apariciones de cada letra.
 */
void imprimirVector(const Vector frecuencias)
{
   cout << "Frecuencias:" << endl;

   for (unsigned short i = 0; i < TAM_V; i++)
      cout << char('a' + i) << ": " << frecuencias[i] << endl;
}

/**
 * @brief Cuenta cuantas veces aparece cada letra en la matriz.
 *
 * @param [in] m matriz de caracteres que se quiere contar.
 * @param [out] frecuencias vector donde se guarda el histograma resultante.
 */
void calcularHistograma(const Matriz m, Vector frecuencias)
{
   for (unsigned short i = 0; i < TAM_V; i++)
      frecuencias[i] = 0;

   for (unsigned short i = 0; i < TAM_M; i++)
   {
      for (unsigned short j = 0; j < TAM_M; j++)
         frecuencias[m[i][j] - 'a']++;
   }
}
