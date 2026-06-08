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


/// 2 PAVYZDYS
int i = 0;
while (i<5)
       {
           cout<<i<<" ";
            i++;
       }

cout<<endl;



/// 1 PAVYZDYS
cout<<"Iveskite skaiciu kuri patenka tarp [1-100]: ";
int skaicius;
cin>>skaicius;

while  (skaicius < 1 || skaicius > 100)
{
    cout<<"ivyko klaida"<<endl;
    cout<<"iveskite is naujo"<<endl;
    cin>>skaicius;
}
cout<<"Ivestas skaicius: "<<skaicius<<endl;




/// 3 PAVYZDYS
int suma = 0;
int einamasSkaicius = 0;

while (suma <= 100 && suma + einamasSkaicius <=100) /// tam kad skaicius nebutu didesnis uz 100
{
    suma += einamasSkaicius;
    einamasSkaicius++;
}
cout<<"Gauta suma: "<<suma<<endl;
cout<<"Einamas skaicius: "<<einamasSkaicius<<endl;

return 0;
}
