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

int a = 2;

   switch (a)
   {
   case 1:
       cout<<1<<endl;
    break;

   case 2:
    cout<<2<<endl;
    break; /// jei nera break isves ir teisinga varijanta ir default

   default:
    cout<<"ivyko klaida"<<endl;
   }




   cout<<"pasirinkite: "<<endl;;
   cout<<"1 - laptopas "<<endl;
   cout<<"2 - stacionarus"<<endl;

   int pasirinkimas;
   cin >>pasirinkimas;

   switch (pasirinkimas)
   {
   case 1:
    cout<<"laptopas"<<endl;
    break;

   case 2:
    cout<<"stacionarus"<<endl;
    break;

   default:
    cout<<"blogas pasirinkimas"<<endl;
   }

return 0;
}
