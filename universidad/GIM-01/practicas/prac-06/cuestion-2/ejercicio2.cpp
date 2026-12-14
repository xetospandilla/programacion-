/**
 *
 * @file ejercicio2.cpp
 *
 * @brief 
 *
 * Juego tipo Mastermind en el que el Jugador B adivina una combinacion de 5 numeros.
 * 
 * Datos de Entrada: VecJugada combinacion, la combinacion secreta, y VecJugada intento, cada intento del Jugador B.
 *
 * Datos de Salida: unsigned int intentos, el numero de intentos, y unsigned int aciertos, los aciertos de cada intento.
 *
 * @version 1.0
 * @author Carlos Galán Cubells
 * @date 27-11-2026 
 *
 * @copyright Universidad de Valencia
 */

#include <iostream>

using namespace std;

const int MAX = 5;
typedef unsigned int VecJugada[MAX];

void leerCombinacion(VecJugada);
void imprimirCombinacion(const VecJugada);
unsigned int calcularAciertos(const VecJugada, const VecJugada);

/**
 * @brief Dirige el juego hasta que el Jugador B acierta la combinacion completa.
 *
 * @return 0 si el programa termina correctamente.
 */
int main()
{
   VecJugada ja, jb;
   unsigned int numintentos = 0, aciertos = 0;

   cout << "Introduce tu combinacion Jugador A" << endl;
   leerCombinacion(ja);

   do
   {
      cout << "Introduce tu combinacion Jugador B" << endl;
      leerCombinacion(jb);
      numintentos++;
      aciertos = calcularAciertos(ja, jb);
      cout << "Numero de aciertos: " << aciertos << endl;
   }
   while (aciertos != MAX);

   cout << "Enhorabuena, la combinacion ganadora era: ";
   imprimirCombinacion(ja);

   cout << "Has acertado en " << numintentos << " intentos" << endl;

   return 0;
}

/**
 * @brief Lee una combinacion de MAX numeros enteros desde teclado.
 *
 * @param [out] combinacion vector donde se guarda la combinacion leida.
 */
void leerCombinacion(VecJugada combinacion)
{
   for (int i = 0; i < MAX; i++)
   {
      cout << "Numero " << i + 1 << "? ";
      cin >> combinacion[i];
   }
}

/**
 * @brief Muestra por pantalla una combinacion.
 *
 * @param [in] combinacion vector que contiene la combinacion a mostrar.
 */
void imprimirCombinacion(const VecJugada combinacion)
{
   for (int i = 0; i < MAX; i++)
      cout << combinacion[i] << " ";

   cout << endl;
}

/**
 * @brief Cuenta los numeros que coinciden exactamente en la misma posicion.
 *
 * @param [in] ja vector con la combinacion del Jugador A.
 * @param [in] jb vector con la combinacion del Jugador B.
 *
 * @return el numero de aciertos en la misma posicion.
 */
unsigned int calcularAciertos(const VecJugada ja, const VecJugada jb)
{
   unsigned int aciertos = 0;

   for (int i = 0; i < MAX; i++)
   {
      if (ja[i] == jb[i])
         aciertos++;
   }

   return aciertos;
}
