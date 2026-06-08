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


int skaicius[10];
int kiek;


cout<<"Kiek skaiciu isvesti: ";
cin>>kiek;

for(int i=0; i<kiek; i++)
{
    cout<<i+1<<" skaicius ";
    cin>>skaicius[i];
}

for(int i=0; i<kiek; i++)
{
    cout<<skaicius[i]<<" ";
}

cout<<endl;





int masyvas[4];

masyvas[0] = 4;
masyvas[1] = 6;
masyvas[2] = 3;

cout<<"Iveskite masyvas[3]: ";
cin>>masyvas[3];

for(int i=0; i<4; i++)
{
    cout<<masyvas[i]<<" ";
}


return 0;
}
