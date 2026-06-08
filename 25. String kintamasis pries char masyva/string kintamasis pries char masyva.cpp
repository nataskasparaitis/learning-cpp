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


/// 1 DALIS ///

/// DUOMENIS

char charas[50] = {'y', 'o', 'p', 'b', 'h'};
char charas2[50] = "yopbh";
string str = "skvjdjs";


/// IVEDIMAS

char charas3[50];
string str2;

charas3[0] ='h';
charas3[1] = 'r';

for(int i=2; i<5; i++)
{
    cout<<"Iveskite raide: ";
    cin>>charas3[i];
}
cout<<"----------"<<endl;


for(int i=0; i<5; i++)
{
    cout<<charas3[i]<<" ";
}
cout<<endl;
cout<<"----------"<<endl;


cout<<"Ivsekite zodi: ";
cin>>str2;
cout<<"----------"<<endl;
cout<<str2<<endl;
cout<<endl;
cout<<"-----2-----"<<endl;
cout<<"---dalis---"<<endl;
cout<<endl;



/// 2 DALIS ///

/// ISVEDIMAS

char ch[50] = "mnbvcxz"; /// 7 raides del to kiek = 7
int chkiek = 7;
string str3 = "gjjfdk";


cout<<ch<<endl;
cout<<str3<<endl;

for(int i=0; i<chkiek; i++)
{
    cout<<ch[i]<<" ";
}

cout<<endl;
cout<<"-----------"<<endl;


for(int i=0; i<str3.size(); i++)
{
    cout<<str3[i]<<" ";
}
cout<<endl;
cout<<"-----------"<<endl;


/// KONKRECIOS RAIDES PASIEKIMAS

cout<<ch[0]<<endl;
cout<<ch[chkiek-1]<<endl;

cout<<str3[0]<<endl; /// tas pats
cout<<str3.at(0)<<endl; /// tas pats

return 0;
}
