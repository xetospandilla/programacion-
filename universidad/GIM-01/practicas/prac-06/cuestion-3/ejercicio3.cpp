/**
 *
 * @file ejercicio3.cpp
 *
 * @brief 
 *
 * Lee un vector de 5 enteros e indica si contiene algun valor repetido.
 * 
 * Datos de Entrada: Vector v, los cinco enteros introducidos por teclado.
 *
 * Datos de Salida: bool repetidos, indica si el vector tiene valores repetidos.
 *
 * @version 1.0
 * @author Carlos Galán Cubells
 * @date 27-11-2026 
 *
 * @copyright Universidad de Valencia
 */

#include <iostream>

using namespace std;

const unsigned int TAM = 5;
typedef int Vector[TAM];

void leer(Vector);
void imprimir(const Vector);
bool Repetidos(const Vector);

/**
 * @brief Lee el vector, lo muestra e informa de si tiene repetidos.
 *
 * @return 0 si el programa termina correctamente.
 */
int main()
{
   Vector v;

   leer(v);
   imprimir(v);

   if (Repetidos(v))
      cout << "El vector contiene valores repetidos." << endl;
   else
      cout << "El vector no contiene valores repetidos." << endl;

   return 0;
}

/**
 * @brief Lee los elementos de un vector de enteros desde teclado.
 *
 * @param [out] v vector donde se guardan los valores leidos.
 */
void leer(Vector v)
{
   cout << "Introduce los elementos del vector:" << endl;

   for (unsigned int i = 0; i < TAM; i++)
   {
      cout << "elemento(" << i << ")? ";
      cin >> v[i];
   }
}

/**
 * @brief Muestra por pantalla todos los elementos de un vector.
 *
 * @param [in] v vector que se quiere mostrar.
 */
void imprimir(const Vector v)
{
   cout << "Vector: ";

   for (unsigned int i = 0; i < TAM; i++)
      cout << v[i] << " ";

   cout << endl;
}

/**
 * @brief Comprueba si existen dos elementos iguales en el vector.
 *
 * @param [in] v vector que se quiere comprobar.
 *
 * @return true si hay algun valor repetido, false en caso contrario.
 */
bool Repetidos(const Vector v)
{
   bool encontrado = false;
   unsigned int i = 0;
   unsigned int j;

   while (i < TAM && !encontrado)
   {
      j = i + 1;

      while (j < TAM && !encontrado)
      {
         if (v[i] == v[j])
            encontrado = true;
         else
            j++;
      }

      i++;
   }

   return encontrado;
}