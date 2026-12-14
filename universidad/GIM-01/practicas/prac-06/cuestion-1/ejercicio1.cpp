/**
 *
 * @file ejercicio1.cpp
 *
 * @brief 
 *
 * Corrige un programa que lee 4 floats en un vector y muestra su suma.
 * 
 * Datos de Entrada: float v[TAM], los cuatro elementos del vector.
 *
 * Datos de Salida: float suma, la suma de los elementos del vector.
 *
 * @version 1.0
 * @author Carlos Galán Cubells
 * @date 27-11-2026 
 *
 * @copyright Universidad de Valencia
 */

#include <iostream>

using namespace std;

const unsigned int TAM = 4;
typedef float VectorF[TAM];

void leeVector(VectorF);
float sumaVector(const VectorF);

/**
 * @brief Lee desde teclado los elementos del vector.
 *
 * @return 0 si el programa termina correctamente.
 */
int main()
{
   VectorF v;
   float suma;

   leeVector(v);
   suma = sumaVector(v);

   cout << "Los elementos del vector suman " << suma << endl;

   return 0;
}

/**
 * @brief Lee los elementos de un vector de floats desde teclado.
 *
 * @param [out] v vector donde se guardan los valores leidos.
 */
void leeVector(VectorF v)
{
   cout << "Introduce los elementos del vector:" << endl;

   for (unsigned int i = 0; i < TAM; i++)
   {
      cout << "elemento(" << i << ")? ";
      cin >> v[i];
   }

   return;
}

/**
 * @brief Suma todos los elementos de un vector de floats.
 *
 * @param [in] v vector cuyos elementos se suman.
 *
 * @return la suma de los elementos del vector.
 */
float sumaVector(const VectorF v)
{
   float res = 0.0;

   for (unsigned int i = 0; i < TAM; i++)
      res = res + v[i];

   return res;
}
