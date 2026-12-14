/**
 *
 * @file ejercicio5.cpp
 *
 * @brief 
 *
 * Rellena, umbraliza y muestra matrices parcialmente llenas desde un menu.
 * 
 * Datos de Entrada: char opcion, unsigned short filas, unsigned short columnas y unsigned short umbral.
 *
 * Datos de Salida: Matriz original y Matriz umbralizada, mostradas por pantalla.
 *
 * @version 1.0
 * @author Carlos Galán Cubells
 * @date 27-11-2026 
 *
 * @copyright Universidad de Valencia
 */

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const unsigned short MAX = 64;
typedef unsigned short Matriz[MAX][MAX];

void randomMatriz(Matriz, unsigned short, unsigned short);
void umbralizarMatriz(const Matriz, Matriz, unsigned short, unsigned short, unsigned short);
void imprimirMatriz(const Matriz, unsigned short, unsigned short);
char menu(void);

/**
 * @brief Gestiona el menu y las matrices original y umbralizada.
 *
 * @return 0 si el programa termina correctamente.
 */
int main()
{
   Matriz original;
   Matriz umbralizada;
   unsigned short filas;
   unsigned short columnas;
   unsigned short umbral;
   char opcion;

   srand(time(NULL));

   cout << "Numero de filas: ";
   cin >> filas;
   cout << "Numero de columnas: ";
   cin >> columnas;
   cout << "Umbral: ";
   cin >> umbral;

   do
   {
      opcion = menu();

      switch (opcion)
      {
         case 'A':
         case 'a':
            randomMatriz(original, filas, columnas);
            break;
         case 'B':
         case 'b':
            imprimirMatriz(original, filas, columnas);
            break;
         case 'C':
         case 'c':
            umbralizarMatriz(original, umbralizada, filas, columnas, umbral);
            break;
         case 'D':
         case 'd':
            imprimirMatriz(umbralizada, filas, columnas);
            break;
         case 'E':
         case 'e':
            break;
      }
   }
   while (opcion != 'E' && opcion != 'e');

   return 0;
}

/**
 * @brief Muestra el menu de opciones y lee la opcion elegida.
 *
 * @return la opcion introducida por el usuario.
 */
char menu(void)
{
   char opcion;

   cout << endl;
   cout << "A. Rellenar matriz aleatoria." << endl;
   cout << "B. Mostrar matriz original." << endl;
   cout << "C. Umbralizar matriz." << endl;
   cout << "D. Mostrar matriz umbralizada." << endl;
   cout << "E. Acabar." << endl;
   cout << "Introduce una opcion: ";
   cin >> opcion;

   return opcion;
}

/**
 * @brief Rellena una matriz con valores aleatorios entre 0 y 255.
 *
 * @param [out] m matriz que se quiere rellenar.
 * @param [in] filas numero de filas utilizadas.
 * @param [in] columnas numero de columnas utilizadas.
 */
void randomMatriz(Matriz m, unsigned short filas, unsigned short columnas)
{
   for (unsigned short i = 0; i < filas; i++)
   {
      for (unsigned short j = 0; j < columnas; j++)
         m[i][j] = rand() % 256;
   }
}

/**
 * @brief Umbraliza una matriz: los valores menores o iguales al umbral pasan a 0 y los demas a 1.
 *
 * @param [in] original matriz con los valores originales.
 * @param [out] umbralizada matriz donde se guarda el resultado.
 * @param [in] filas numero de filas utilizadas.
 * @param [in] columnas numero de columnas utilizadas.
 * @param [in] umbral valor limite para la umbralizacion.
 */
void umbralizarMatriz(const Matriz original, Matriz umbralizada, unsigned short filas, unsigned short columnas, unsigned short umbral)
{
   for (unsigned short i = 0; i < filas; i++)
   {
      for (unsigned short j = 0; j < columnas; j++)
      {
         if (original[i][j] <= umbral)
            umbralizada[i][j] = 0;
         else
            umbralizada[i][j] = 1;
      }
   }
}

/**
 * @brief Muestra por pantalla las filas y columnas utilizadas de una matriz.
 *
 * @param [in] m matriz que se quiere mostrar.
 * @param [in] filas numero de filas utilizadas.
 * @param [in] columnas numero de columnas utilizadas.
 */
void imprimirMatriz(const Matriz m, unsigned short filas, unsigned short columnas)
{
   for (unsigned short i = 0; i < filas; i++)
   {
      for (unsigned short j = 0; j < columnas; j++)
         cout << m[i][j] << " ";

      cout << endl;
   }
}
