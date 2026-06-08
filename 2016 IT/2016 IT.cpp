#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;


int sunkiausia()
{
    ifstream skaito ("U1.txt");
    int kiek;
    skaito>>kiek;
    int sunkiausia = -1;
    int svoris;

for(int i=1; i<kiek; i++)
{
    skaito>>svoris;
    if(sunkiausia<svoris)
    {
        sunkiausia = svoris;
    }
}

skaito.close();
return sunkiausia;
}


int kiek_lengv (int sunkiausia)
{
    ifstream skaito ("U1.txt");
    int kiek;
    skaito>>kiek;
    int lengv_kupr=0;
    int svoris;

for(int i=0; i<kiek; i++)
{
    skaito>>svoris;
    if(2*svoris<=sunkiausia)
    {
        lengv_kupr++;
    }
}
skaito.close();

return lengv_kupr;
}

int main()
{

int sunk = sunkiausia();

ofstream raso ("U1rez.txt");
raso<<sunk<<" "<<kiek_lengv(sunk)<<endl;

raso.close();

return 0;
}
