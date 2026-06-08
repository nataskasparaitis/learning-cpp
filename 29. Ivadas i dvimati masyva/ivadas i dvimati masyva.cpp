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

int vienmatis[] = {14, 5, 70, 5, 3};
int dvimatis[3][3] = { {14, 5, 6}, {8, 5, 3}, {6, 87, 2} };  /// 3 ant 3


/// VIENMATIS MASYVAS
for(int i=0; i<5; i++)
{
    cout<<vienmatis[i]<<" ";
}
cout<<endl;
cout<<"-------------"<<endl;


/// DVIMATIS MASYVAS
for(int i=0; i<3; i++)
{
    for(int j=0; j<3; j++)
    {
        cout<<dvimatis[i][j]<<" ";
    }
    cout<<endl;
}

return 0;
}
