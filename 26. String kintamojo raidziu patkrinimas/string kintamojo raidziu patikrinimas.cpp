#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.



#include <cctype> /// BUTINAI REIKIA SITAM PRATIMUI

using namespace std;
int main()
{
/// system("chcp 1257");

string str = "Ght 44 asjSrg jds";

for(int i=0; i<str.size(); i++)
{
    if (isupper(str[i]))
    {
        cout<<str[i]<<" yra didzioji raide"<<endl;
    }

    if (islower(str[i]))
    {
        cout<<str[i]<<" yra mazoji raide"<<endl;
    }

    if (isblank(str[i]))
    {
        cout<<str[i]<<" yra tarpas"<<endl;
    }

    if (isdigit(str[i]))
    {
        cout<<str[i]<<" yra skaicius"<<endl;
    }
}

return 0;
}
