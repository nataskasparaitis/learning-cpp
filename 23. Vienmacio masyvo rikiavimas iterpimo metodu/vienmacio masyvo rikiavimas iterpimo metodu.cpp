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


/// https://www.youtube.com/watch?v=3l_FX-4SAic&list=PLKofrzwSXUn3lAX1TpQsZpVHODKELj5tA&index=36

int skaiciai[] = {14, 5, 1, 12, 31};
int kiek = 5;

int j;



for(int i=0; i<kiek; i++)
{
    cout<<skaiciai[i]<<" ";
}
cout<<endl;
cout<<"-------------"<<endl;




for(int i=1; i<kiek; i++)  /// i = 1 , nes [0] skaicius jau yra surikiuotas
{
    j = i;
    while(j > 0 && skaiciai[j] < skaiciai[j-1])  /// kad nuo maziausio iki didziausio butu reikia " < " zenklo
    {
        swap(skaiciai[j], skaiciai[j-1]);
        j--;  /// nes j vieta pasikeicia
    }
}

for(int i=0; i<kiek; i++)
{
    cout<<skaiciai[i]<<" ";
}


return 0;
}
