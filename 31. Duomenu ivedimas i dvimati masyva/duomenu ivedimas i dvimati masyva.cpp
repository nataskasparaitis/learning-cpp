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

int dvim[10][10];
int eil;
int stulp;

cout<<"Ivesk eiluciu kieki: ";
cin>>eil;
cout<<"Ivesk stulpeliu kieki: ";
cin>>stulp;

for(int i=0; i<eil; i++)
{
    for(int j=0; j<stulp; j++)
    {
        cout<<"Ivesk "<<i+1<<" eilutes, "<<j+1<<" stulpelio skaiciu: ";
        cin>>dvim[i][j];
    }
}
cout<<"---------------"<<endl;

for(int i=0; i<eil; i++)
{
    for(int j=0; j<stulp; j++)
    {
        cout<<dvim[i][j]<<" ";
    }
    cout<<endl; /// PRIVALO BUTI
}

return 0;
}
