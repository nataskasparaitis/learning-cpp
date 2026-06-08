#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;

void funkcija (int a, int b, int c = 0)  /// c = 0 galima tik paskutiniame laukelyje
{
    cout<<a<<" "<<b<<" "<<c<<endl;
}


void funkcija2(int a, int b = 3, int c = 2)
{
    cout<<a<<" "<<b<<" "<<c<<endl;
}


void funkcija3(string vardas = "", string pavarde = "") /// jeigu nebutu = ""   ; butinai reiketu irasyti varda ir pavarde
{
    cout<<vardas<<" "<<pavarde<<endl;
}



int main()
{

funkcija(4, 6, 8);
funkcija(5, 2);
cout<<"-------------------"<<endl;

int c;
cout<<"Irasykite skaiciu: ";
cin>>c;
funkcija(4, 6, c);

cout<<"-------------------"<<endl;
funkcija2(4);

cout<<"-------------------"<<endl;
funkcija3();
funkcija3("Vardenis");
funkcija3("Vardenis", "Pavardenis");

return 0;
}
