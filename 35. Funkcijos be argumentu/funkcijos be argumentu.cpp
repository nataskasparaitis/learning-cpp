#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;


void pasisveikinimas()
{
    cout<<"Labas"<<endl;
    cout<<"Programa pradeda darba"<<endl;
}


int skaicius()
{
    int a = 5;
    int b = 10;
    return a + b;
}


int suma()
{
     int a, b;
     cout<<"Iveskite du skaicius: ";
     cin>>a>>b;
     return a + b;
}


void atsisveikinimas()
{
    cout<<"Programa baige darba"<<endl;
}



int main()
{

pasisveikinimas();
cout<<"-------------"<<endl;

int a = skaicius();
cout<<a<<endl;
cout<<skaicius()<<endl;
cout<<"-------------"<<endl;

cout<<"Skaicius suma lygi: "<<suma()<<endl;
cout<<"-------------"<<endl;

atsisveikinimas();

return 0;
}
