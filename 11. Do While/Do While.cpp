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



/// DO WHILE BUDAS
int skaicius;
do
{
    cout <<"Pasirinkite skaiciu esanti is [0-100]: "<<endl;
    cin>>skaicius;
}
while (skaicius < 0 || skaicius > 100);
cout<<skaicius<<endl;





/// WHILE BUDAS
    cout <<"Pasirinkite skaiciu esanti is [0-100]: "<<endl;
    cin>>skaicius;

while (skaicius < 0 || skaicius > 100)
{
    cout <<"Pasirinkite skaiciu esanti is [0-100]: "<<endl;
    cin>>skaicius;

}
cout<<skaicius<<endl;

return 0;
}
