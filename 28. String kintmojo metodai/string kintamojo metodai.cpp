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

string  str = "fksjvjjaiw";


cout<<str.size()<<endl;
cout<<"max string dydis: "<<str.max_size()<<endl;


if(str.empty())
{
    cout<<"Tuscias"<<endl;
}

else
{
    cout<<"Ne tuscias"<<endl;
}


str = ""; /// pirmas budas isvalyti
str.clear(); /// antras budas isvalyti kintamaji


cout<<"Naujas string dydis: "<<str.size()<<endl;



if(str.empty())
{
    cout<<"Tuscias"<<endl;
}

else
{
    cout<<"Ne tuscias"<<endl;
}


str = "abcdefg";
cout<<str<<endl;

str.push_back('+');
cout<<str<<endl;


return 0;
}
