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

string vardas_pavarde;
   cout<<"Ivesk varda ir pavarde: "<<endl;
   getline(cin, vardas_pavarde);
   cout<<vardas_pavarde<<endl;

/*
jeigu neveiks antras isvedimas, ismeginti:
cin.ignore();
cin.clear();
*/

string sakinys;
   cout<<"Ivesk sakini: "<<endl;
   getline(cin, sakinys, '.'); /// isves iki tasko
   cout<<sakinys<<endl;



return 0;
}
