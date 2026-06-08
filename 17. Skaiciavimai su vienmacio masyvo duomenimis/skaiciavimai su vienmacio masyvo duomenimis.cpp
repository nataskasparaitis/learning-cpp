#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;
int main()
{
/// system("chcp 1257");

int pazymiai[20] = {9, 8, 3, 4, 5, 8, 7};
int kiek = 7;
int suma = 0; /// privalo tureti reiksme
double vidurkis = 0;
int sumaLyg = 0;

for(int i=0; i<kiek; i++)
{
    suma = suma + pazymiai[i];
}
vidurkis = (double)suma/kiek; /// nes int / int = int , todel reikia double

cout<<"Suma: "<<suma<<endl;
cout<<"Vidurkis: "<<vidurkis<<endl;




for(int i=0; i<kiek; i++)
{
    if (pazymiai[i] % 2 == 0)
    {
        sumaLyg = sumaLyg + pazymiai[i];
    }
}
cout<<"Suma lyginiu skaiciu: "<<sumaLyg<<endl;

return 0;
}
