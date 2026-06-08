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

int dvim[10][10] = {
{14, 5, 6, 3, 9},
{5, 9, 7, 2, 4},
{8, 65, 2, 0, 1}
};
int eilutes = 3;
int stulpeliai = 5;


for(int i=0; i<eilutes; i++)
{
    for(int j=0; j<stulpeliai; j++)
    {
        cout<<dvim[i][j]<<" ";
    }
    cout<<endl;
}
cout<<"-------------------"<<endl;


for(int i=0; i<eilutes; i++)
{
    for(int j=0; j<stulpeliai; j++)
    {
        cout<<setw(3)<<left<<dvim[i][j]<<" ";
    }
    cout<<endl;
}
cout<<"-------------------"<<endl;



for(int i=0; i<stulpeliai; i++)
{
    cout<<dvim[0][i]<<" ";
}
cout<<endl;
cout<<"-------------------"<<endl;



cout<<"2 eilutes 4 skaicius: "<<dvim[1][3]<<endl; /// [1][3] , nes [2-1][4-1]
cout<<"-------------------"<<endl;



return 0;
}
