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
string a, b;

if (a > b)
{
cout<<" a > b"<<endl;;
}

/// jei if netiesa tai koda nevykdomas


string zodis1 = "zodis",
       zodis2 = "zodis",
       zodis3 = "zodis3";

if (zodis1 == zodis2)
{
   cout<<"zodziai vienodi"<<endl;
}



if (zodis2 < zodis3)  /// kadangi zodis2 yra trumpesnis salyga yra tiesa
{
   cout<<zodis2<<endl;
}



if ("abc" < "def")  /// kadangi abeceleje abc yra maziau uz def
{
   cout<<"abc"<<endl;
}



int skaicius = -20;

if ((skaicius > 0 && skaicius < 100) || (skaicius == -20))
{
        cout<<"Viskas gerai"<<endl;
}


return 0;
}
