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

/// DEKLARACIJA IR INICIALIZACIJA VIENOJE EILUTEJE
int skaicius = 10;
float skaicius_per_kalb_1 = 14.9384;
double skaicius_per_kalb_2 = 83.9137294; /// tikslesnis negu float
char raide = 'a'; /// raides
string tekstas = "cia yra kazkos sakinys";
bool tiesa_netiesa = true; /// = true arba false



/// DEKLARACIJA
int amzius;
float kitas;
double trecias;
char kita_raide;
string mano_tekstas;
bool tiesa;


/// INICIALIZACIJA
amzius = 21;
kitas = 2.82293;
trecias = 0.28482238;
kita_raide 'b';
mano_tekstas = "kazkas cia parasyta";
tiesa = true;


/// <- vienos eilutes komentaras
// <- vienos eilutes komentaras

/*ilgesnis komentaras
rasomas taip*/


/// REIKSMES ATNAUJINIMAS
int skaicius = 10;
skaicius = 5;


/// REIKSMES KOPIJAVIMAS
int a = 11, b = 15;
c = b;
d = a;

int k, l;
k = l = 9;

return 0;
}
