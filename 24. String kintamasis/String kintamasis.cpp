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


string vardas, pavarde;

cout<<"Iveskite varda ir pavarde: "<<endl;
cin>>vardas>>pavarde;
cout<<vardas<<" "<<pavarde<<endl;
cout<<"----------------"<<endl;



string sakinys;
   cout<<"Ivesk sakini: "<<endl;
   cin>>ws;  /// white space; be jo neisvestu sakinio
   /// ^ ARBA
   /// cin.ignore();
   getline(cin, sakinys); /// isves iki tasko
   cout<<sakinys<<endl;
cout<<"----------------"<<endl;



string sakinys1 = "Cia yra string tipo sakinys";
cout<<sakinys1<<endl;

return 0;
}
