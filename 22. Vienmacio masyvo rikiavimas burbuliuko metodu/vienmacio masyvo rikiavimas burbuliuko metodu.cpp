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

int skaiciai[] = {14, 5, 6, 1, 31};
int kiek = 5;

bool rikiuoti = true;


for(int i=0; i<kiek; i++)
{
    cout<<skaiciai[i]<<" ";
}
cout<<endl;
cout<<"----------------"<<endl;


while(rikiuoti)
{
    rikiuoti = false;

    for(int i=0; i<kiek-1; i++) /// kiek-1 , nes nereikia lyginti paskutinio skaiciaus
    {
        if(skaiciai[i] > skaiciai[i+1])  /// kadangi rikiuojam nuo maziausio iki didziausio todel " > "
        {
           swap(skaiciai[i], skaiciai[i+1]);  /// taip rasosi swap dalykas
           rikiuoti = true;
        }
    }
}

for(int i=0; i<kiek; i++)
{
    cout<<skaiciai[i]<<" ";
}
cout<<endl;


/// /// /// /// /// /// /// /// /// /// /// /// /// ///


for(int i=0; i<kiek; i++)
{
    for(int j=kiek-1; j>i; j--)
    {
        if(skaiciai[j] < skaiciai[j-1])
        {
            swap(skaiciai[j], skaiciai[j-1]);
        }
    }
}


for(int i=0; i<kiek; i++)
{
    cout<<skaiciai[i]<<" ";
}

cout<<endl;


return 0;
}
