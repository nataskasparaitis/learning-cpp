#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;

/// GALI BUTI IR:
/// template <class TIPAS>
/// JIE NIEKUO NESISKIRIA

template <typename TIPAS>
TIPAS suma(TIPAS a, TIPAS b) /// SKAICIU TIPAS TURI BUTI TAS PATS, KAD VEIKTU
{
    return a + b;
}



template <typename T>
T suma(T masyvas[], int kiek)
{
    T suma = 0;

    for(int i=0; i<kiek; i++)
    {
        suma = suma + masyvas[i];
    }

    return suma;
}


template <typename t>
t mazesnis(t a, t b)
{
    if (a < b)
    {
        return a;
    }

    else if (a > b)
    {
        return b;
    }
}

template <typename tipas>
double vidurkis (tipas Masyvas[], int Kiek)
{
    tipas Suma = 0;
    for(int i=0; i<Kiek; i++)
    {
        Suma += Masyvas[i];
    }

    return Suma / Kiek;
}


int main()
{

cout<<suma(14, 3)<<endl; /// int
cout<<suma(14.43, 3.43)<<endl; /// double
cout<<suma(145455326, 346664646)<<endl; /// long


int masyvasInt[] = {5, 7, 3, 5, 3};
int kiekInt = 5;
double masyvasDouble[] = {5.5, 3.4, 6.1, 7.8, 9.1};
int kiekDouble = 5;


cout<<suma(masyvasInt, kiekInt)<<endl;
cout<<suma(masyvasDouble, kiekDouble)<<endl;


cout<<suma(double(5), 6.84)<<endl; /// ARGUMENTUS SUVIENODINU - ABU DOUBLE
cout<<suma <int>(5, 6.84)<<endl; /// VISI ARGUMENTAI BUS INT


cout<<mazesnis(4, 7)<<endl;
cout<<mazesnis(8.1, 2.4)<<endl;
cout<<mazesnis('d', 'e')<<endl;
cout<<mazesnis("labas", "krabas")<<endl;


int MasyvasInt[] = {6, 8, 4, 3, 2, 6};
int KiekInt = 6;
double MasyvasDouble[] = {4.3, 1.3, 6.4, 7.9};
int KiekDouble = 4;

cout<<vidurkis(MasyvasInt, KiekInt)<<endl;
cout<<vidurkis(MasyvasDouble, KiekDouble)<<endl;

return 0;
}
