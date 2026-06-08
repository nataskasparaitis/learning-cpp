#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;

int suma (int a, int b)
{
    return a + b;
}

string formatavimas(string vardas, string pavarde)
{
    return vardas + " " + pavarde;
}

double dalmuo(int a, int b) /// arba galima (double a, double b)
{
    return (double) a / b;
}

bool palyginimas(int a, int b)
{
    if(a > b)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{

cout<<suma(10, 20)<<endl;

cout<<formatavimas("Tomas", "Tomaitis")<<endl;

cout<<dalmuo(78, 5)<<endl;


cout<<palyginimas(94, 87)<<endl; /// TRUE = 1; FALSE = 0;

if(palyginimas(94, 87)) /// if true isveda, jei false isveda kad neteisinga
{
    cout<<"94 > 87"<<endl;
}
else
{
    cout<<"Salyga neteisinga"<<endl;
}



return 0;
}
