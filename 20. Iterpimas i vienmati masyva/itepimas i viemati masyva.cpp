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

int skaiciai[10] = {14, 5, 6, 7, 6};
int kiek = 5;

for(int i=0; i<kiek; i++)
{
    cout<<skaiciai[i]<<" ";
}
cout<<endl;


int kur_iterpti, ka_iterpti;

cout<<"Uz kurio skaiciaus noretumete iterpti (1-"<<kiek<<"): ";
cin>>kur_iterpti;
cout<<"Koki skaiciu noretumete iterpti: ";
cin>>ka_iterpti;

kiek++; /// kiek = 6

for(int i=kiek; i>kur_iterpti; i--)  /// i=5  ir jis mazeja
{
    skaiciai[i] = skaiciai[i-1]; /// nes i reikia perkelti i didesne vieta
                                 /// sakykim kur_iterpti = 3
                                 ///   {14, 5, 6, 7, 6} =
                                 /// = {14, 5, 6, ka_iterpti, 7, 6}

}
   skaiciai[kur_iterpti] = ka_iterpti;


   for(int i=0; i<kiek; i++)
   {
       cout<<skaiciai[i]<<" ";
   }
cout<<endl;

return 0;
}
