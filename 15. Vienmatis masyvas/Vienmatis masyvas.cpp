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


int skaiciai[10] {1, 5, 9, 3, 5}; /// 10 yra maksimalus nariu skaicius
cout<<skaiciai[1]<<endl; /// 5

cout<<endl;




int skaiciai1[10] = {1, 8, 7, 6, 5, 3, 2};
int kiek = 7; /// 7 skaiciai is viso

for(int i=0; i<kiek; i++)
{
    cout<<skaiciai1[i]<<endl;  /// kai i=0 isves 1; kai i=1 isves 8; kai i=2 isves 7; ...
}

cout<<endl;




for(int i=0; i<kiek; i++)
{
    if (skaiciai1[i] > 4) /// skaiciai1[0] = 1 netinka, reiskia neisveda; skaiciai1[1] = 8 tinka, reiskia isveda
    {
        cout<<skaiciai1[i]<<endl;
    }
}

return 0;
}
