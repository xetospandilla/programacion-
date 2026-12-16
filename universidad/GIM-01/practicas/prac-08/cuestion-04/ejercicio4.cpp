/**
 *
 * @file ejercicio4.cpp
 *
 * @brief Gestión de una agenda de contactos.
 *
 * Programa que permite leer una agenda desde fichero, insertar, eliminar
 * y modificar contactos, mostrar la agenda por pantalla y guardarla en
 * un fichero nuevo mediante un menú de opciones.
 *
 * Datos de Entrada: opción del menú (unsigned int) y datos de los
 * contactos (nombre, teléfono y email) leídos por teclado o desde fichero.
 *
 * Datos de Salida: agenda mostrada por pantalla y guardada en el fichero
 * "agendanueva.txt".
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
 * @brief Representa la información de una persona en la agenda.
 */
struct Persona
{
    string nombre;   /**< Nombre del contacto. */
    string telefono; /**< Teléfono del contacto. */
    string email;    /**< Correo electrónico del contacto. */
};

/**
 * @brief Número máximo de personas que puede almacenar la agenda.
 */
const unsigned int MAX = 1000;

/**
 * @brief Vector que almacena las personas de la agenda.
 */
typedef Persona VPersona[MAX];

/**
 * @brief Muestra el menú de opciones y lee la opción elegida.
 * @return Opción seleccionada por el usuario.
 */
unsigned int Menu();

/**
 * @brief Lee los contactos de la agenda desde un fichero.
 * @param f Flujo de entrada asociado al fichero de la agenda.
 * @param agenda Vector de salida donde se almacenan los contactos leídos.
 * @param numPersonas Número de personas leídas (salida).
 */
void LeerAgendaFich(ifstream &, VPersona, unsigned int &);

/**
 * @brief Lee por teclado los datos de una persona.
 * @return Persona leída desde teclado.
 */
Persona LeerPersonaTeclado();

/**
 * @brief Inserta una persona en la agenda.
 * @param agenda Vector de contactos.
 * @param numPersonas Número actual de personas en la agenda (entrada/salida).
 * @param p Persona a insertar.
 */
void InsertarPersonaAgenda(VPersona, unsigned int &, Persona);

/**
 * @brief Elimina una persona de la agenda por su nombre.
 * @param agenda Vector de contactos.
 * @param numPersonas Número actual de personas en la agenda (entrada/salida).
 * @param nombre Nombre del contacto a eliminar.
 */
void EliminarPersonaAgenda(VPersona, unsigned int &, string);

/**
 * @brief Modifica el teléfono de una persona de la agenda.
 * @param agenda Vector de contactos.
 * @param numPersonas Número actual de personas en la agenda.
 * @param nombre Nombre del contacto cuyo teléfono se desea modificar.
 * @param nuevoTelefono Nuevo número de teléfono.
 */
void ModificarPersonaAgendaTel(VPersona, unsigned int, string, string);

/**
 * @brief Guarda la agenda en un fichero.
 * @param f Flujo de salida asociado al fichero de destino.
 * @param agenda Vector de contactos a guardar.
 * @param numPersonas Número de personas almacenadas en la agenda.
 */
void GuardarAgendaFich(ofstream &, const VPersona, unsigned int);

/**
 * @brief Muestra por pantalla todos los contactos de la agenda.
 * @param agenda Vector de contactos.
 * @param numPersonas Número de personas almacenadas en la agenda.
 */
void MostrarAgendaPantalla(const VPersona, unsigned int);

/**
 * @brief Programa principal que gestiona la agenda mediante un menú.
 * @return 0 si el programa finaliza correctamente.
 */
int main()
{
    ifstream agendaOriginal;
    ofstream agendaNueva;
    VPersona agenda;
    unsigned int numPersonas = 0, opcion = 0;
    Persona p;
    string n, t;

    agendaOriginal.open("agenda.txt");

    if( agendaOriginal.is_open() )
    {
        do
        {
            opcion = Menu();

            switch( opcion )
            {
                case 1:
                    LeerAgendaFich( agendaOriginal, agenda, numPersonas );
                    cout << "Fichero leído con éxito";
                    break;

                case 2:
                    p = LeerPersonaTeclado();
                    InsertarPersonaAgenda(agenda, numPersonas, p);
                    break;

                case 3:
                    cout << "Introduzca el nombre del contacto a eliminar: ";
                    getline(cin, n);
                    cout << endl;

                    EliminarPersonaAgenda(agenda, numPersonas, n);
                    break;

                case 4:
                    cout << "Introduzca el nombre del contacto a modificar: ";
                    getline(cin, n);
                    cout << endl << "Introduzca el nuevo número de teléfono: ";
                    cin >> t;
                    cout << endl;

                    ModificarPersonaAgendaTel(agenda, numPersonas, n, t);
                    break;

                case 5:
                    GuardarAgendaFich(agendaNueva, agenda, numPersonas);
                    break;

                case 6:
                    MostrarAgendaPantalla(agenda, numPersonas);
                    break;

                case 0:
                    cout << "Saliendo..." << endl;

                    agendaOriginal.close();
                    agendaNueva.close();
                    break;

                default:
                    cout << "ERROR: opcion no vádlida" << endl;
                    break;
            }
        }
        while( opcion != 0);
    }
    else
    {
        cout << "ERROR: la agenda no se abrió correctamente" << endl;
    }

    return 0;
}

/**
 * @brief Muestra el menú de opciones y lee la opción elegida.
 * @return Opción seleccionada por el usuario.
 */
unsigned int Menu()
{
    unsigned int option = 0;

    cout << "--------------Agenda--------------" << endl;
    cout << "1. Leer agenda del fichero" << endl;
    cout << "2. Insertar persona en la agenda" << endl;
    cout << "3. Eliminar persona" << endl;
    cout << "4. Modificar teléfono" << endl;
    cout << "5. Guardar agenda en fichero" << endl;
    cout << "6. Mostrar agenda" << endl;
    cout << "0. Salir" << endl;
    cout << "----------------------------------" << endl;
    cout << "Introduzca una opcion: ";
    cin >> option;
    cin.ignore();
    cout << endl;

    return option;
}

/**
 * @brief Lee los contactos de la agenda desde un fichero.
 * @param f Flujo de entrada asociado al fichero de la agenda.
 * @param agenda Vector de salida donde se almacenan los contactos leídos.
 * @param numPersonas Número de personas leídas (salida).
 */
void LeerAgendaFich( ifstream& f, VPersona agenda, unsigned int &numPersonas)
{
    unsigned int i = 0;
    Persona contacto;

    while( i < MAX && getline(f, contacto.nombre ) && f >> contacto.telefono && f >> contacto.email  )
    {
        agenda[i].nombre = contacto.nombre;
        agenda[i].telefono = contacto.telefono;
        agenda[i].email = contacto.email;
        f.ignore();

        i+=1;
    }

    numPersonas = i;

}

/**
 * @brief Lee por teclado los datos de una persona.
 * @return Persona leída desde teclado.
 */
Persona LeerPersonaTeclado()
{
    Persona p;

    cout << "Introduzca el nombre del contacto: ";
    getline(cin, p.nombre);
    cout << endl;

    cout << "Introduzca el teléfono del contacto: ";
    cin >> p.telefono;
    cout << endl;

    cout << "Introduzca el email del contacto;";
    cin >> p.email;
    cout << endl;

    return p;
}

/**
 * @brief Inserta una persona en la agenda.
 * @param agenda Vector de contactos.
 * @param numPersonas Número actual de personas en la agenda (entrada/salida).
 * @param p Persona a insertar.
 */
void InsertarPersonaAgenda( VPersona agenda, unsigned int &numPersonas, Persona p )
{
    if( numPersonas < MAX )
    {
        agenda[numPersonas].nombre = p.nombre;
        agenda[numPersonas].telefono = p.telefono;
        agenda[numPersonas].email = p.email;

        numPersonas++;
    }
    else
    {
        cout << "ERROR: La agenda está llega. LIMITE MÁXIMO ALCANZADO" << endl;
    }
}

/**
 * @brief Elimina una persona de la agenda por su nombre.
 * @param agenda Vector de contactos.
 * @param numPersonas Número actual de personas en la agenda (entrada/salida).
 * @param nombre Nombre del contacto a eliminar.
 */
void EliminarPersonaAgenda( VPersona agenda, unsigned int &numPersonas, string nombre )
{
    bool encontrado = false;

    for( unsigned int i = 0; i < numPersonas; i++ )
    {
        if( agenda[i].nombre == nombre )
        {
            for(unsigned int j = i; j < numPersonas - 1; j++ )
            {
                agenda[j].nombre = agenda[j+1].nombre;
                agenda[j].telefono = agenda[j+1].telefono;
                agenda[j].email = agenda[j+1].email;
            }

            encontrado = true;
            break;
        }
    }

    if( encontrado == true )
    {
        numPersonas--;
    }
    else
    {
        cout << "ERROR: No se encontró al contacto al que eliminar." << endl;
    }
}

/**
 * @brief Modifica el teléfono de una persona de la agenda.
 * @param agenda Vector de contactos.
 * @param numPersonas Número actual de personas en la agenda.
 * @param nombre Nombre del contacto cuyo teléfono se desea modificar.
 * @param nuevoTelefono Nuevo número de teléfono.
 */
void ModificarPersonaAgendaTel(VPersona agenda, unsigned int numPersonas, string nombre, string nuevoTelefono)
{
    bool encontrado = false;

    for( unsigned int i = 0; i < numPersonas; i++ )
    {
        if( agenda[i].nombre == nombre )
        {
            agenda[i].telefono = nuevoTelefono;
            
            encontrado = true;
            break;
        }
    }

    if( encontrado != true )
    {
        cout << "ERROR: Contacto no encontrado" << endl;
    }
}

/**
 * @brief Guarda la agenda en un fichero.
 * @param f Flujo de salida asociado al fichero de destino.
 * @param agenda Vector de contactos a guardar.
 * @param numPersonas Número de personas almacenadas en la agenda.
 */
void GuardarAgendaFich(ofstream &f, const VPersona agenda, unsigned int numPersonas)
{
    f.open("agendanueva.txt");

    if(!f.is_open())
    {
        cout << "ERROR: No se pudo abrir el fichero correctamente" << endl;
        return;
    }

    for( unsigned int i = 0; i < numPersonas; i++ )
    {
        f << agenda[i].nombre << endl;
        f << agenda[i].telefono << endl;
        f << agenda[i].email << endl;
    }

    f.close();
}

/**
 * @brief Muestra por pantalla todos los contactos de la agenda.
 * @param agenda Vector de contactos.
 * @param numPersonas Número de personas almacenadas en la agenda.
 */
void MostrarAgendaPantalla(const VPersona agenda, unsigned int numPersonas)
{
    for( unsigned int i = 0; i < numPersonas; i++ )
    {
        cout << "-----------------------------" << endl;
        cout << "Nombre: " << agenda[i].nombre << endl;
        cout << "Teléfono: " << agenda[i].telefono << endl;
        cout << "Email: " << agenda[i].email << endl;
        
    }
}
