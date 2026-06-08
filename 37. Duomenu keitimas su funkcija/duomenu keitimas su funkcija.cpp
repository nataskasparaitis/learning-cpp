#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;

void keisti(int & a) /// reikia rasyti & kad butu naudojama ne kintamojo kopija
{
    a = 30;
}


void ivedimas(int & a, int & b)
{
    cout<<"Iveskite du skaicius: ";
    cin>>a>>b;
}

int suma(int a, int b)
{
    return a + b;
}


int main()
{

int a = 20, b;
cout<<"a pries pakeitima: "<<a<<endl;

keisti(a);
cout<<"a po pakeitimo su funkcija: "<<a<<endl;

a = 10;
cout<<"a po tiesiog pakeitimo: "<<a<<endl;
cout<<"---------------"<<endl;



ivedimas(a, b);
cout<<"---------------"<<endl;
cout<<"Siu skaiciu suma: "<<suma(a, b)<<endl;
cout<<"---------------"<<endl;

ivedimas(a, b);
cout<<"---------------"<<endl;
cout<<"Siu skaiciu suma: "<<suma(a, b)<<endl;
cout<<"---------------"<<endl;

ivedimas(a, b);
cout<<"---------------"<<endl;
cout<<"Siu skaiciu suma: "<<suma(a, b)<<endl;
cout<<"---------------"<<endl;
return 0;
}
