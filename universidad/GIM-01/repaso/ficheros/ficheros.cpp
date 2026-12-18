//  ficheros.cpp

#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ofstream f;

    f.open("datos.txt");

    f << "Buenos días, cara de ano" << endl;

    f.close();

    f.open("datos.txt");

    f << "Era broma" << endl;

    f.close();

    return 0;

}