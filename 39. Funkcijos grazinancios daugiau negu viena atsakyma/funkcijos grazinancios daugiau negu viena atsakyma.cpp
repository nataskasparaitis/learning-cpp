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

void atrinkti (int mas[], int kiek, int & teigiami, int & neigiami)
{
    teigiami = 0, neigiami = 0;

    for(int i=0; i<kiek; i++)
    {
        if(mas[i] > 0)
        {
            teigiami++;
        }
        else if (mas[i] < 0)
        {
            neigiami++;
        }
    }
}

int main()
{

int mas[] = {5, -6, 8, 3, -1, 2, 1, -5};
int kiek = 8;
int teigiami, neigiami;

/// ISKVIECIAM FUNKCIJA
atrinkti(mas, kiek, teigiami, neigiami);

cout<<"Teigiamu: "<<teigiami<<endl;
cout<<"Neigiamu: "<<neigiami<<endl;

cout<<"-----------"<<endl;

int mas1[] = {5, 6, 8, 3, 1, 2, 1, -5};
int kiek1 = 8;

atrinkti(mas1, kiek1, teigiami, neigiami);

cout<<"Teigiamu: "<<teigiami<<endl;
cout<<"Neigiamu: "<<neigiami<<endl;


return 0;
}
