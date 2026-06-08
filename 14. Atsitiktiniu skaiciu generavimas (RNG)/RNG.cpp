#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.

#include <ctime> /// !!! arba time.h !!!

using namespace std;
int main()
{
/// system("chcp 1257");

int skaicius;
int skaicius1;
int maz = 2;
int did = 6 - maz;

srand(time(NULL)); /// padaro kad sukurtu nauja SEED'a kai per naujo paleidi programa

for(int i=0; i<10; i++)
{
    skaicius = rand() % 50; /// [0-50)
    skaicius1 = rand() % did + maz; /// [2-6)
    cout<<skaicius<<" "<<skaicius1<<endl;

}

return 0;
}
