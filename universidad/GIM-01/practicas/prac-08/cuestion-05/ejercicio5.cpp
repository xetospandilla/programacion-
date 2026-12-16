/**
 *
 * @file ejercicio5.cpp
 *
 * @brief Gestión de expedientes académicos de alumnos.
 *
 * Programa que lee la información de varios alumnos desde un fichero,
 * guarda en otro fichero los alumnos aprobados junto con su nota media
 * y muestra por pantalla el alumno con mejor expediente.
 *
 * Datos de Entrada: datos de los alumnos leídos del fichero "alumnos.txt"
 * (nombre, veces matriculado, fecha de nacimiento y 8 notas de laboratorio).
 *
 * Datos de Salida: fichero "aprobados.txt" con los alumnos aprobados y su
 * media, y datos del alumno con mejor expediente mostrados por pantalla.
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
    unsigned int dia; /**< Día del mes. */
    string mes;       /**< Mes en formato texto. */
    unsigned int anyo; /**< Año. */
};

/**
 * @brief Representa la información académica de un alumno.
 */
struct Alumno
{
    string nombre;                  /**< Nombre del alumno. */
    unsigned int vecesMatriculado = 0; /**< Número de veces que se ha matriculado. */
    Fecha fechaNacimiento;          /**< Fecha de nacimiento del alumno. */
    float notasLab[8];              /**< Notas de laboratorio del alumno. */
};

/**
 * @brief Número máximo de alumnos.
 */
const unsigned int TAM = 100;

/**
 * @brief Vector que almacena los alumnos.
 */
typedef Alumno VAlumnos[TAM];

/**
 * @brief Lee los datos de los alumnos desde un fichero.
 * @param a Flujo de entrada asociado al fichero de alumnos.
 * @param alumnos Vector de salida donde se almacenan los alumnos leídos.
 * @param nAlumnos Número de alumnos leídos (salida).
 */
void LeerAlumnosFich(ifstream &, VAlumnos, unsigned int &);

/**
 * @brief Guarda en un fichero los alumnos aprobados y su nota media.
 * @param alumnos Vector de alumnos.
 * @param nAlumnos Número de alumnos almacenados en el vector.
 * @param aprobados Flujo de salida asociado al fichero de aprobados.
 */
void GuardarAlumnosAprobados(const VAlumnos, unsigned int, ofstream &);

/**
 * @brief Obtiene el alumno con mejor expediente según la media de sus notas.
 * @param alumnos Vector de alumnos.
 * @param nAlumnos Número de alumnos almacenados en el vector.
 * @return Alumno con la nota media más alta.
 */
Alumno MejorExpedienteAlumno(const VAlumnos, unsigned int);

/**
 * @brief Programa principal que gestiona la información de los alumnos.
 * @return 0 si el programa finaliza correctamente, o 1 si no se puede abrir el fichero de alumnos.
 */
int main()
{
    ifstream alumnos;
    ofstream aprobados;
    VAlumnos a;
    unsigned int nAlumnos = 0;
    Alumno alumno;

    alumnos.open("alumnos.txt");

    if (!alumnos.is_open())
    {
        cout << "ERROR: el fichero 'alumnos.txt' no se pudo abrir correctamente" << endl;
        return 1;
    }

    LeerAlumnosFich(alumnos, a, nAlumnos);
    alumnos.close();

    GuardarAlumnosAprobados(a, nAlumnos, aprobados);

    if (nAlumnos != 0)
    {
        alumno = MejorExpedienteAlumno(a, nAlumnos);

        cout << "El mejor alumno fue: " << endl;
        cout << "-------------------------" << endl;
        cout << "Nombre: " << alumno.nombre << endl;
        cout << "Veces matriculado: " << alumno.vecesMatriculado << endl;
        cout << "Fecha de nacimiento: "
             << alumno.fechaNacimiento.dia << " "
             << alumno.fechaNacimiento.mes << " "
             << alumno.fechaNacimiento.anyo << endl;

        cout << "Notas de laboratorio: ";
        for (unsigned int i = 0; i < 8; i++)
        {
            cout << alumno.notasLab[i] << " ";
        }
        cout << endl;
    }
    else
    {
        cout << "No se han encontrado alumnos en el fichero." << endl;
    }

    return 0;
}

/**
 * @brief Lee los datos de los alumnos desde un fichero.
 * @param a Flujo de entrada asociado al fichero de alumnos.
 * @param alumnos Vector de salida donde se almacenan los alumnos leídos.
 * @param nAlumnos Número de alumnos leídos (salida).
 */
void LeerAlumnosFich(ifstream &a, VAlumnos alumnos, unsigned int &nAlumnos)
{
    nAlumnos = 0;

    while (nAlumnos < TAM && getline(a, alumnos[nAlumnos].nombre))
    {
        a >> alumnos[nAlumnos].vecesMatriculado;

        a >> alumnos[nAlumnos].fechaNacimiento.dia;
        a >> alumnos[nAlumnos].fechaNacimiento.mes;
        a >> alumnos[nAlumnos].fechaNacimiento.anyo;

        for (unsigned int j = 0; j < 8; j++)
        {
            a >> alumnos[nAlumnos].notasLab[j];
        }

        a.ignore();

        if (a)
        {
            nAlumnos++;
        }
    }
}

/**
 * @brief Guarda en un fichero los alumnos aprobados y su nota media.
 * @param alumnos Vector de alumnos.
 * @param nAlumnos Número de alumnos almacenados en el vector.
 * @param aprobados Flujo de salida asociado al fichero de aprobados.
 */
void GuardarAlumnosAprobados(const VAlumnos alumnos, unsigned int nAlumnos, ofstream &aprobados)
{
    aprobados.open("aprobados.txt");
    float media = 0.0;

    if (!aprobados.is_open())
    {
        cout << "ERROR: el fichero 'aprobados.txt' no se pudo abrir correctamente" << endl;
        return;
    }

    for (unsigned int i = 0; i < nAlumnos; i++)
    {
        for (unsigned int j = 0; j < 8; j++)
        {
            media += alumnos[i].notasLab[j];
        }

        media /= 8;

        if (media >= 5)
        {
            aprobados << alumnos[i].nombre << endl;
            aprobados << media << endl;
        }

        media = 0.0;
    }

    aprobados.close();
}

/**
 * @brief Obtiene el alumno con mejor expediente según la media de sus notas.
 * @param alumnos Vector de alumnos.
 * @param nAlumnos Número de alumnos almacenados en el vector.
 * @return Alumno con la nota media más alta.
 */
Alumno MejorExpedienteAlumno(const VAlumnos alumnos, unsigned int nAlumnos)
{
    float mediaMasAlta = 0.0;
    float mediaActual = 0.0;
    Alumno mejorAlumno;

    if (nAlumnos == 0)
    {
        return mejorAlumno;
    }

    mejorAlumno = alumnos[0];

    for (unsigned int j = 0; j < 8; j++)
    {
        mediaMasAlta += alumnos[0].notasLab[j];
    }

    mediaMasAlta /= 8;

    for (unsigned int i = 1; i < nAlumnos; i++)
    {
        for (unsigned int j = 0; j < 8; j++)
        {
            mediaActual += alumnos[i].notasLab[j];
        }

        mediaActual /= 8;

        if (mediaActual > mediaMasAlta)
        {
            mediaMasAlta = mediaActual;
            mejorAlumno = alumnos[i];
        }

        mediaActual = 0.0;
    }

    return mejorAlumno;
}
