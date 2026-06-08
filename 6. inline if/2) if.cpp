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

int a = 5, b = 3;

/*
INLINE IF SALYGA REISKIA IF SALYGA EILUTEJA

(salyga ? veiksmas jei tiesa : veiksmas jei netiesa)
*/

   cout<<(a > b ? "daugiau" : "maziau")<<endl; /// inline'as cout'e


   cout << a << " " << b << endl;
             b = (a > b ? a : b); /// inline'as prie priskyrimo
   cout << a << " " << b << endl;


return 0;
}
