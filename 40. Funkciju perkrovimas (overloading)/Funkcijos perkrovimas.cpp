#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;


int suma(int a, int b)
{
    return a + b;
}


int suma(int a, int b, int c)  /// ARGUMENTAI SKIRIASI = SKIRIASI IR FUNKCIJA
{
    return a + b + c;
}


int suma(int mas[], int kiek)
{
    int suma = 0;

    for(int i=0; i<kiek; i++)
    {
        suma = suma + mas[i];
    }
    return suma;
}


int dalmuo(int a, int b)
{
    return a / b;
}


double dalmuo(double a, double b)
{
    return a / b;
}


int main()
{
 cout<<suma(10, 20)<<endl;
 cout<<suma(40, 5)<<endl;
 cout<<"--------------------"<<endl;

 cout<<suma(10, 30, 23)<<endl;
 cout<<suma(14, 52, 31)<<endl;
 cout<<"--------------------"<<endl;


 int masyvas[] = {1, 4, 7, 3, 5, 9, 8};
 int kiek = 7;

 cout<<"Masyvo suma: "<<suma(masyvas, kiek)<<endl;
 cout<<"--------------------"<<endl;

 cout<<dalmuo(15, 4)<<endl;
 cout<<dalmuo(15.0, 4.0)<<endl;

return 0;
}
