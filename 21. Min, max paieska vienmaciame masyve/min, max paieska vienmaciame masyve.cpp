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



/// MAZIAUSIO SKAICIAUS RADIMAS

int skaiciai[10] = {14, 5, 6, 8, 31};
int kiek=5;

int maziausias = skaiciai[0];
int indeksas=0;


for(int i=1; i<kiek; i++)
{
    if (skaiciai[i] < maziausias)  /// JEIGU RASTI DIDZIAUSIA TAI TIESIOG PAKEISTI I " > " ZENKLA
    {
        maziausias = skaiciai[i];
        indeksas = i;
    }
}
cout<<"Maziausias skaicius yra: "<<maziausias<<" jo indeksas "<<indeksas<<endl;

return 0;
}
