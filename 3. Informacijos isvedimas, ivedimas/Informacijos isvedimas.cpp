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

int a =10, b = 9;
int c, d, e, f;

/// ISVEDIMAS
cout<<"Skaicius "<<a<<" + skaicius "<<b<<" yra lygus "<<a + b<<endl;


/// IVEDIMAS
cout<<"Ivesk du skaicius: "<<endl;
cin>>c;
cin>>d;

cout<<endl;
cout<<c<<", "<<d<<endl;

/// arba
cout<<"Ivesk du skaicius: "<<endl;
cin>>e>>f;

cout<<endl;
cout<<e<<", "<<f<<endl;


float sk;
cout<<"Ivesk skaiciu per kalbeli: "<<endl;
cin>>sk;
cout<<sk<<endl;

return 0;
}
