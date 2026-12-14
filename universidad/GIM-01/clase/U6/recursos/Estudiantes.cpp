#include <iostream>
#include <fstream>
#include <string>

using namespace std;

const unsigned int TAM_N = 7;
/**
 *
 * @brief Definicion de tipo de dato VNotas de tamaño 7 elementos de tipo real.
 *
 * @typedef VNotas
 */
typedef float VNotas[TAM_N];

/** 
 * 
 * @struct Estudiante
 * Registro para guardar la información de un Estudiante
 *
 * @var Estudiante::nombre
 * Almacena el nombre
 * @var Estudiante::ape1
 * Almacena el primer apellido
 * @var Estudiante::ape2
 * Almacena el segundo apellido
 * @var Estudiante::notas
 * Almacena el vector de notas
 */
struct Estudiante 
{
    string nombre;
    string ape1, ape2;
    VNotas notas;
};

const unsigned int TAM = 200;
/**
 *
 * @brief Definicion de tipo de dato VEstudiantes de tamaño 200 elementos de tipo Estudiante.
 *
 * @typedef VEstudiantes
 */
typedef Estudiante VEstudiantes [TAM];

void LeerEstudiantesFich (ifstream &, VEstudiantes, unsigned int &);
void MostrarEstudiantes (const VEstudiantes, unsigned int, float);

int main ()
{
	VEstudiantes c;
  	ifstream f;
  	unsigned int tam = 0;
  
  	f.open ("Estudiantes.txt");
  	if (f.is_open ())  
  	{
		LeerEstudiantesFich (f, c, tam);     
    	MostrarEstudiantes (c, tam, 4.0);
    	f.close ();  
  	}
  	else 
    	cout << "Error al abir el fichero en modo lectura" << endl;
    
  	return 0;
}


/**
 *
 * Lee desde el flujo de entrada f la informacion de los estdiantes y las guarda en un vector
 *
 * @param [in] f flujo con los datos
 * @param [out] v vector con la info de los estudiantes
 * @param [out] t cantidad de elementos rellenados
 *
 */
void LeerEstudiantesFich (ifstream & f, VEstudiantes v, unsigned int & t) 
{   
    unsigned int i;
    
	t = 0;
    while (f >> v[t].nombre)
    {
        f >> v[t].ape1;
        f >> v[t].ape2;
        for (i = 0; i < TAM_N; i++)
            f >> v[t].notas[i];
        t++;
    }
    
    return;
}

/**
 *
 * Muestra por pantalla la información de los estudiantes que cumplen el criterio de la nota
 *
 * @param [in] v el vector con las Personas
 * @param [in] t cantidad de elementos rellenados
 * @param [in] nota nota que tienen que superar
 *
 */
void MostrarEstudiantes (const VEstudiantes v, unsigned int t, float nota) 
{   
    unsigned int i, j;
    bool imprimir;
    
    for (i = 0; i < t; i++)
    {
        imprimir = true;
        
        for (j = 0; j < TAM_N; j++)
           	if ( v[i].notas[j] < nota)
            	imprimir = false;
              
        if (imprimir == true)
            cout << v[i].nombre << " " << v[i]. ape1 << " " << v[i].ape2 << endl;
    }
    
    return;
}
