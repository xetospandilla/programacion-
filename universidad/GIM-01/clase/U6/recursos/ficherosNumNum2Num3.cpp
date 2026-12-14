#include <fstream>
#include <iostream>

using namespace std;

int main() {
    
    ofstream f;
    int i;
    string fileName;
    
    cout << "Introduce el nombre del fichero donde guardar los datos:" << endl;
    cin >> fileName;
    
    f.open(fileName.c_str());
    
    if ( f.is_open() )
    {
      for (i=1; i<=100; i++)
         f << i << " " << i*i << " " << i*i*i << endl;
       f.close();
    }
    else
      cout << "error abriendo fichero " << fileName << endl;
    
    return 0 ;
}   
