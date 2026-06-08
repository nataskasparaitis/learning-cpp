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



/// VIENO SKAICIAUS SALINIMAS ///
/// https://www.youtube.com/watch?v=RxlFrWX73_s&list=PLKofrzwSXUn3lAX1TpQsZpVHODKELj5tA&index=32


int skaiciai[10] = {14, 8, 7, 3, 2, 87};
int kiek = 6;

for(int i=0; i<kiek; i++)  /// PVZ: kai i = 3, gausis ats.: 3 2 87
{
    cout<<skaiciai[i]<<" ";
}
cout<<endl;


cout<<"Kuri skaiciu salinti (1-"<<kiek<<"): ";
int salinti;
cin>>salinti;
salinti--;  /// salinti = salinti - 1



for(int i=salinti; i<kiek-1; i++)
{
    skaiciai[i] = skaiciai[i+1];  /// i = tas skaicius kuri reikia salinti todel jis pasidaro i+1 skaicius
}
kiek--;  /// kiek = kiek - 1



for(int i=0; i<kiek; i++)
{
    cout<<skaiciai[i]<<" ";
}
cout<<endl;
cout<<"-------------------"<<endl;





/// KRITERIJU ATITINKANCIU SKAICIU SALINIMAS ///
/// MANO BUDAS ///

int skaiciai1[10] = {14, 8, 6, 7, 98};
int kiek1=5;

for(int i=0; i<kiek1; i++)
{
    cout<<skaiciai1[i]<<" ";
}
cout<<endl;


cout<<"Salinti visus skaicius mazesnius uz: ";
int salinti1;
cin>>salinti1;

for(int i=0; i<kiek1; i++)
{
    if(skaiciai1[i]>=salinti1)
    {
        cout<<skaiciai1[i]<<" ";
    }
}
cout<<endl;
cout<<"-------------------"<<endl;







/// MOKYTOJOS BUDAS ///
/// https://www.youtube.com/watch?v=mAvvRcMcPyg&list=PLKofrzwSXUn3lAX1TpQsZpVHODKELj5tA&index=32

int skaiciai2[10] = {14, 8, 6, 7, 98};
int kiek2=5;

for(int i=0; i<kiek2; i++)
{
    cout<<skaiciai2[i]<<" ";
}
cout<<endl;


cout<<"Salinti visus skaicius mazesnius uz: ";
int salinti2;
cin>>salinti2;


for(int i=0; i<kiek2; i++)
{
    if(skaiciai2[i]<salinti2)
    {
        for(int j=i; j<kiek2-1; j++)
        {
            skaiciai2[j] = skaiciai2[j+1]; /// j = tas skaicius kuri reikia salinti todel jis pasidaro j+1 skaicius
        }
        i--;  /// patikrina is naujo ta vieta i kuria buvo perkeltas skaicius
        kiek2--;  /// sumazeja kiek2 del to kiek2--
    }
}


for(int i=0; i<kiek2; i++)
{
    cout<<skaiciai2[i]<<" ";
}

return 0;
}
