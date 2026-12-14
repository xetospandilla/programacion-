/**
 *
 * @file Persnas.cpp
 *
 * @brief 
 *
 * Lee un listado de Personas desde un fichero y las vuelca en otro fichero
 * en orden inverso.
 *
 * @version 1.0
 * @author Elena Díaz
 * @date 10-12-2026
 *
 * @copyright Universidad de Valencia
 */
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

/**  
 * 
 * @struct Persona
 * Registro para guardar la información de una Persona
 *
 * @var Persona::nombre
 * Almacena el nombre
 * @var Persona::ape1
 * Almacena el primer apellido
 * @var Persona::ape2
 * Almacena el segundo apellido
 */
struct Persona 
{
    string nombre;
    string ape1;
	string ape2;
};

const unsigned int TAM = 100;
/**
 *
 * @brief Definicion de tipo de dato VPersonas de tamaño 100 elementos de tipo Persona
 *
 * @typedef VPersonas
 */
typedef Persona VPersonas [TAM];

void LeerFichPersona (ifstream &, Persona &);
void LeerFichVectorPersonas (ifstream &, VPersonas, unsigned int &);

void MostrarPantallaVectorPersonas (const VPersonas, unsigned int);
void MostrarPantallaPersona (Persona);

void GuardarFichVectorInvertirPersonas (ofstream &, const VPersonas, unsigned int);

int main ()
{
	VPersonas v;
  	ifstream f_input;
  	ofstream f_output;
  
  	unsigned int tam = 0;
 	string nom_input, nom_output;
  
  	cout << "Introduce el nombre del fichero de entrada:" << endl;
  	cin >> nom_input;
  	cout << "Introduce el nombre del fichero de salida:" << endl;
  	cin >> nom_output;
    
  	f_input.open (nom_input.c_str());
  	f_output.open (nom_output.c_str());
  
  	if (f_input.is_open () && f_output.is_open ())
  	{
    	LeerFichVectorPersonas (f_input, v, tam); 
    	cout << "El numero de personas en el fichero es: " << tam << endl;
    
    	cout << "Listado de personas leidas desde el fichero:" << endl;   
    	MostrarPantallaVectorPersonas (v, tam);
    
    	cout << "Generando fichero con las personas invertidas ..." << endl;  
    	GuardarFichVectorInvertirPersonas (f_output, v, tam);
    
    	f_input.close ();
    	f_output.close ();    
  	}
    else 
    	cout << " Error al abir los ficheros " << endl;
    
  	return 0;
}

/**
 *
 * Lee desde el flujo de entrada f la informacion una Persona
 *
 * @param [in] f flujo con los datos
 * @param [out] p una persona del ficheo
 *
 */
void LeerFichPersona (ifstream & f_in, Persona & p) 
{  
   if (!f_in.eof ()) 
   {
        f_in >> p.nombre;   
		f_in >> p.ape1;
        f_in >> p.ape2;
	}
	
	return;
}

/**
 *
 * Lee desde el flujo de entrada f la informacion de todas las personas.
 *
 * @param [in] f_in flujo de entrada con los datos
 * @param [out] v el vector rellenado con la info de las Personas
 * @param [out] t cantidad de elementos rellenados
 *
 */
void LeerFichVectorPersonas (ifstream & f_in, VPersonas v, unsigned int & t) 
{   
    t = 0 ;
    while (!f_in.eof ()) 
	{
        LeerFichPersona (f_in, v[t]);
        t++;
    }
    
    return;
}

/**
 *
 * Muestra por pantalla la información de una Persona
 *
 * @param [in] p la persona a mostrar
 *
 */
void MostrarPantallaPersona (Persona p) 
{     
    cout << p.nombre << " " << p.ape1 << " " << p.ape2 << endl;
    
    return;
}

/**
 *
 * Muestra por pantalla la información de todas las Personas
 *
 * @param [in] v el vector con las Personas
 * @param [in] t cantidad de elementos rellenados
 *
 */
void MostrarPantallaVectorPersonas (const VPersonas v, unsigned int t) 
{   
    for (unsigned int i = 0; i < t; i++) 
    	MostrarPantallaPersona (v[i]);
    	
    return;
}

/**
 *
 * Guarda la informacion de las personas en fichero en orden inverso
 *
 * @param [in] f_out el flujo donde guardar los datos
 * @param [in] v el vector con la info de las Personas
 * @param [in] t cantidad de elementos rellenados
 *
 */
void GuardarFichVectorInvertirPersonas (ofstream & f_out, const VPersonas v, unsigned int t) 
{    
    for (int i = t - 1; i >= 0; i--) 
        f_out << v[i].ape1 << " " <<  v[i].ape2 << " " <<  v[i].nombre << endl;    
    
    return;
}
