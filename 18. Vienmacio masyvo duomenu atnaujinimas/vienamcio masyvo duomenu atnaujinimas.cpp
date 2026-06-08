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

int pazymiai[10] ={7, 4, 3, 8, 9};
int kiek=5;


for(int i=0; i<kiek; i++)
{
    cout<<pazymiai[i]<<" ";
}

cout<<endl;



/// SKAICIAUS < 5 PAKEITIMAS I 0

for(int i=0; i<kiek; i++)
{
    if(pazymiai[i] < 5)
    {
        pazymiai[i] = 0;
    }

    cout<<pazymiai[i]<<" ";
}

cout<<endl;




/// SKAICIAUS IVEDIMAS

for(int i=0; i<kiek; i++)
{
    if(pazymiai[i] == 0)
    {
        cout<<"Iveskite pazymi: ";
        cin>>pazymiai[i];
    }
}

cout<<endl;



for(int i=0; i<kiek; i++)
{
    cout<<pazymiai[i]<<" ";
}

cout<<endl;





/// SKAICIU PAKEITIMAS ///

char veiksmas;

for(int i=0; i<kiek ; i++)
{
    cout<<"Skaicius yra: "<<pazymiai[i]<<endl;
    cout<<"Ar norite pakeisti? t/n: ";
    cin>>veiksmas;
    if(veiksmas == 't')
    {
        cout<<"Iveskite nauja reiksme: ";
        cin>>pazymiai[i];
    }
}
cout<<endl;


for(int i=0; i<kiek; i++)
{
    cout<<pazymiai[i]<<" ";
}

cout<<endl;




/// KIEK SKAICIU ISVESTI

int skaiciai[100];
int k;

cout<<"Kiek skaiciu isvesti: ";
cin>>k;

for(int i=0; i<k; i++)
{
    cout<<"Iveskite skaiciu: ";
    cin>>skaiciai[i];
}
cout<<endl;


for(int i=0; i<k; i++)
{
    cout<<skaiciai[i]<<" ";
}

return 0;
}
