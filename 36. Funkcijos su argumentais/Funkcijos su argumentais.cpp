#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;

void pasisveikinimas(string vardas)
{
    cout<<"Labas, "<<vardas<<endl;
}

int suma(int a, int b)
{
    int ats = a + b;
    return ats;  /// arba return a + b
}

void isvestiMasyva(int mas[], int kiek) /// bet kokio dydzio masyvas del to []
{
    for(int i=0; i<kiek; i++)
    {
        cout<<mas[i]<<" ";
    }
    cout<<endl;
}


int main()
{

cout<<"Iveskite varda: ";
string vardas;
cin>>vardas;

pasisveikinimas(vardas);
pasisveikinimas("Tadas");
pasisveikinimas("Monika");
pasisveikinimas("Daiva");
cout<<"-------------------"<<endl;


cout<<"Iveskite du skaicius: ";
int skaicius1, skaicius2;  /// GALI IR NESUTAPTI KINTAMUJU PAVADINIMAI
cin>>skaicius1>>skaicius2;
cout<<"Skaiciu suma = "<<suma(skaicius1, skaicius2)<<endl;
cout<<"9 ir 15 suma yra = "<<suma(9, 15)<<endl; /// GALIMA IR TAIP DARYT
cout<<"-------------------"<<endl;


int mas1[] = {1, 5, 6, 7, 4, 9, 6, 13, 25};
int kiek1 = 9;
int mas2[] = {7, 0, 14, 3, 6, 24, 9, 11, 52};
int kiek2 = 9;

isvestiMasyva(mas1, kiek1);
isvestiMasyva(mas2, kiek2);
cout<<"-------------------"<<endl;


return 0;
}
