/**
 *
 * @file MergeFiles.cpp
 *
 * @brief 
 *
 * Mezcla dos ficheros intercalando palabra a palabra
 *
 * @version 1.0
 * @author Elena Díaz
 * @date 12-12-2026
 *
 * @copyright Universidad de Valencia
 */
#include <fstream>
#include <iostream>

using namespace std;

unsigned int MergeFiles (ifstream &, ifstream &, ofstream &);

int main () 
{ 
    ifstream f1,f2;
    ofstream o;
    unsigned int n;
    
    f1.open ("uno.txt");
    f2.open ("dos.txt");
    o.open ("mezcla.txt");
    
    if (!f1 || !f2 || !o)
      cout << "error abriendo ficheros" << endl;
    else 
	{
       n = MergeFiles (f1,f2,o);
       cout << "cantidad de caracteres: " <<  n << endl; 
       f1.close ();
       f2.close ();
       o.close ();  
    }
    
    return 0 ;
}

/**
 *
 * Mezcla los lujos y devuelve la cantidad de caracteres
 *
 * @param [in] f_in1 flujo a mezclar
 * @param [in] f_in2 flujo a mezclar
 * @param [out] f_out flujo con las plabras intercaladas
 *
 */
unsigned int MergeFiles(ifstream & f_in1, ifstream & f_in2, ofstream & f_out) 
{
    string cad1,cad2;
    unsigned int cont = 0;
    
    while (f_in1 >> cad1 && f_in2 >> cad2) 
	{
            f_out << cad1 << " " << cad2 << " ";
            cont += cad1.length () + cad2.length () + 2; //espacios en blanco
    }        
    if (f_in1.eof ())
       while (f_in2 >> cad2) 
	   {
            f_out << "EMPTY" << " " << cad2 << " ";
            cont += 7 + cad2.length (); // 5 + 2 carcteres
       }    
    if (f_in2.eof ())
       while (f_in1 >> cad1) 
	   {
            f_out << cad1 << " " << "EMPTY" << " ";
            cont += 7 + cad1.length ();
       }
       
    return cont;
}
