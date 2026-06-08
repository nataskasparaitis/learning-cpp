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

int kiek = 100;
string klase[100], vardas[100];
int prapam[100];
int visosPrapam=0;
double proc[100];
int a=1;

ifstream read("Duomenys.txt");
read>>kiek;
for(int i=0; i<kiek; i++)
{
    read>>klase[i]>>vardas[i]>>prapam[i];
}
read.close();

/// ISVEDIMAS I NAUJA MASYVA
ofstream write("rez.txt");

write<<"Mokiniai is 4c ir 4h, kurie nepraleido pamoku yra: "<<endl;
for(int i=0; i<kiek; i++)
{
    if(klase[i] == "4c" || klase[i] == "4h" && (prapam[i] == 0))
    {
        write<<klase[i]<<" "<<vardas[i]<<endl;
    }
}
write.close();


for(int i=0; i<kiek; i++)
{
    visosPrapam = visosPrapam + prapam[i];
}


for(int i=0; i<kiek; i++)
{
    proc[i]=(prapam[i]/(double)visosPrapam) * 100;
}


for(int i=0; i<kiek; i++)
{
    cout<<a++<<" "<<klase[i]<<" "<<vardas[i]<<" "<<prapam[i]<<"  "<<setprecision(3)<<proc[i]<<"%"<<endl;
}
cout<<"------------------"<<endl;

/// RIKIAVIMAS 1 LYGIS = KLASE, 2 LYGIS VARDAS
    for (int i=0; i<kiek-1; i++)
    {
        for (int j=kiek-1; j>i; j--)
        {
            if(klase[j]<klase[j-1])
            {
                swap (klase[j], klase[j-1]);
                swap (vardas[j], vardas[j-1]);
                swap (prapam[j], prapam[j-1]);
            }
            else if(klase[j]==klase[j-1] && vardas[j]<vardas[j-1])
            {
                swap (vardas[j], vardas[j-1]);
                swap (prapam[j], prapam[j-1]);
            }
        }
    }

    for(int i=0; i<kiek; i++)
    {
        cout<<i+1<<"."<<klase[i]<<" "<<vardas[i]<<" "<<prapam[i]<<endl;
    }


return 0;
}
