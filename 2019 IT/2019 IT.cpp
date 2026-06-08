#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;

int t1, t3, t5, aliejus, islaidos, k1, k3, k5, likutis1, likutis3, likutis5, l1, l3, l5;
int mas1[100], mas3[100], mas5[100];
int talpa1 = 1, talpa3 = 3, talpa5 = 5;
int p1, p3, p5;

void skaito();
{
ifstream skaito ("U1.txt");

skaito>>t1>>t3>>t5>>aliejus<<endl;
skaito>>islaidos>>k1>>k3>>k5<<endl;


skaito.close();

}

void masyvaiL (int mas5[], int t5, int talpa5)
{
    for(int i=0; i<t5; i++)
    {
        mas5[i] = t5*talpa5;
        t5--;
    }
}


int panaudota()
{
 //   for(int i=0; i<t5; i++)
    {
        if(aliejus-t5*talpa5>0)
        {
           aliejus=aliejus-t5*talpa5;
           return t5;
        }
        else
        {
            int tmp_aliejus=aliejus;
            aliejus=aliejus%talpa5;
            return tmp_aliejus/talpa5;
        }
    }
}

int main()
{

ifstream skaito ("U1.txt");

skaito>>t1>>t3>>t5>>aliejus<<endl;
skaito>>islaidos>>k1>>k3>>k5;

skaito.close();



return 0;
}
