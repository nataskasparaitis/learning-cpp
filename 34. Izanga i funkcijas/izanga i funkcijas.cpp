#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;

/// FUNKCIJU TIPAS GALI BUTI: void, int, double, string ... bet koks kintamojo / objekto tipas
/// PAVADINIMAS GALI BUTI: raides, skaiciai, apatiniai bruksneliai
/// () - argumentai / parametrai
/// {} - funkcijai priklausantis kodas
void funkcija() /// nera argumentu todel skliaustai tusti
{
    cout<<"labas"<<endl;
}


int main() /// PAGRINDINE PROGRAMOS FUNKCIJA
{

funkcija();

return 0;
}
