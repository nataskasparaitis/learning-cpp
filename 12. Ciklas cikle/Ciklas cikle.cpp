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


for(int i=0; i<10; i++)
{
    cout<<"i: "<<i<<endl;

    for(int j=0; j<10; j++)
    {
        cout<<"j: "<<j<<" ";
    }
    cout<<endl;
}

cout<<endl;





for(int i=0; i<10; i++)
{
    for(int j=0; j<10; j++)
    {
        cout<<i<<j<<" ";
    }
    cout<<endl;
}

return 0;
}
