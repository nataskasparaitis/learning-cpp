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

/// 1 PAVYZDYS
int suma = 0;

///  [1-100]
for(int i=1; i<=100; i++)
{
    suma +=i;
}
   cout<<"[0-100] skaiciu suma = "<<suma<<endl;

cout<<endl;



/// 2 PAVYZDYS
int a = 10;
string tekstas = "tekstas, kuris bus isvedamas daug kartu";

for(int i=0; i<a; i++)
{
    cout<<i+1<<" "<<tekstas<<endl;
}

cout<<endl;



/// 3 PAVYZDYS
for(int i=1; i<=100; i++)
{
    if(i % 4 == 0)
    {
        cout<<i<<endl;
    }
}

cout<<endl;



/// 4 PAVYZDYS
int sandauga = 1;
for(int i=1; i<=10; i++)
{
    if(i % 4 == 0)
    {
        sandauga *= i;
    }
}
cout<<"Sandauga skaciu (nuo 1 iki 10) kurie dalinasi is 4 = "<<sandauga<<endl;

cout<<endl;



/// 5 PAVYZDYS
for(int i=0; i<15; i++)
{
    if (i % 2 == 0)
    {
        cout<<i<<endl;
    }
}





return 0;
}
