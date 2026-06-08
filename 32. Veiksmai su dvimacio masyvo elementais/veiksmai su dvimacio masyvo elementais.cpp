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

int dvim[5][5] = {
{5, 8, -6, 3, 4},
{8, 0, 3, -4, 3},
{4, -2, 0, 1, 7},
{8, 7, 3, -8, -5}
};

int eil = 5;
int stulp = 5;


/// SUMA
int suma = 0;

for(int i=0; i<eil; i++)
{
    for(int j=0; j<stulp; j++)
    {
       suma = suma + dvim[i][j];
    }
}
cout<<"Suma yra lygi: "<<suma<<endl;



/// VIDURKIS
double vidurkis = 0;

vidurkis = (double)suma / (eil*stulp);
cout<<"Vidurkis yra lygus: "<<vidurkis<<endl;



/// TEIGIAMU / NEIGIAMU SKAICIU KIEKIS
int teigiami = 0;
int neigiami = 0;

for(int i=0; i<eil; i++)
{
    for(int j=0; j<stulp; j++)
    {
      if(dvim[i][j] > 0)
      {
          teigiami++;
      }
      else if (dvim[i][j] < 0)
      {
          neigiami++;
      }
    }
}
cout<<"Teigiamu skaiciu kiekis yra: "<<teigiami<<endl;
cout<<"Neigiamu skaiciu kiekis yra: "<<neigiami<<endl;



/// MIN / MAX PAIESKA
int min_sk = dvim[0][0];
int eilute = 0, stulpelis = 0;  /// skaicaus indeksas
for(int i=0; i<eil; i++)
{
    for(int j=0; j<stulp; j++)
    {
       if(min_sk > dvim[i][j])
       {
           min_sk = dvim[i][j];
           eilute = i+1;
           stulpelis = j+1;
       }
    }
}
cout<<"Maziausias skaicius yra: "<<min_sk<<", jo eilute "<<eilute<<" stulpelis "<<stulpelis<<endl;


int max_sk = dvim[0][0];
int eilute1 = 0, stulpelis1 = 0;  /// skaicaus indeksas
for(int i=0; i<eil; i++)
{
    for(int j=0; j<stulp; j++)
    {
       if(max_sk < dvim[i][j])
       {
           max_sk = dvim[i][j];
           eilute1 = i+1;
           stulpelis1 = j+1;
       }
    }
}
cout<<"Didziausias skaicius yra: "<<max_sk<<", jo eilute "<<eilute1<<" stulpelis "<<stulpelis1<<endl;
return 0;
}
