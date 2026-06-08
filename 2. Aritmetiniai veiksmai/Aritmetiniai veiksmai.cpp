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
///system("chcp 1257");

int a = 10, b = 9;
double dalyba;
int liekana;
int neliekana;


/*dalyba = a / b; gausis 1 kadangi a, b int, todel: */
dalyba = (double)a / b; /// 1.11111


liekana = 3 % 13; /// 230...
neliekana = 3 / 13; /// 0


int f = 10;
f = f + 10; /// tas pats kaip ir f += 10;
f -= 10;
f *= 10;
f /= 10;


int indeksas = 0;
indeksas++; /// 1
indeksas++; /// 2
indeksas--; /// 1
indeksas += 1; /// 2

++indeksas; /// 2 (nepasikeicia)
indeksas; /// 3 (tik po to pasikeicia reiksme)



return 0;
}
