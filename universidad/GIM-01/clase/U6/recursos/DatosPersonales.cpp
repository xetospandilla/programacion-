/**
 *
 * @file DatosPersonales.cpp
 *
 * @brief 
 *
 * Lee los datos personales de una persona desde teclado 
 * y los guarda en un fichero con el NIF.txt
 *
 * @version 1.0
 * @author Elena Díaz
 * @date 10-12-2026
 *
 * @copyright Universidad de Valencia
 */
#include <iostream>
#include <fstream>

using namespace std;

/** 
 * 
 * @struct Persona
 * Registro para guardar la información de una Persona
 *
 * @var Persona::nombre
 * Almacena el nombre
 * @var Persona::apellidos
 * Almacena los apellidos
 * @var Persona::direcccion
 * Almacena la direccion
 * @var Persona::ciudad
 * Almacena la ciudad
 * @var Persona::telefono
 * Almacena el telefono
 * @var Persona::email
 * Almacena el email
 * @var Persona::DNI
 * Almacena el DNI
 * @var Persona::letra
 * Almacena la letra del DNI
 */
struct Persona 
{
    string nombre;
    string apellidos;
    string direccion; 
    string ciudad;
    int telefono;
    string email; 
    string DNI;
    char letra;
}; 

int main() 
{
    ofstream f;
    Persona p;
    string nombrefich;

    cout << "Nombre: ";        
    getline (cin, p.nombre);
    cout << "Apellidos: ";     
    getline (cin, p.apellidos);
    cout << "Direccion: ";     
    getline (cin, p.direccion);
    cout << "Ciudad: ";        
    getline (cin, p.ciudad);
    cout << "Telefono: ";      
    cin >> p.telefono;
    cout << "Email: ";         
    cin >> p.email;
    cout << "DNI: ";           
    cin >> p.DNI;
    cout << "letra DNI: ";     
    cin >> p.letra;

    nombrefich = p.DNI + p.letra + ".txt"; 
    f.open (nombrefich.c_str());

    if (f.is_open ()) 
    {
        f << p.nombre << endl;
        f << p.apellidos << endl;
        f << p.direccion << endl;
        f << p.ciudad  << endl;
        f << p.telefono << endl;
        f << p.email << endl;
        f << p.DNI << p.letra << endl; 
        f.close ();
    }          
    else 
        cout << "Error abriendo el archivo" << endl;

    return 0;
}

