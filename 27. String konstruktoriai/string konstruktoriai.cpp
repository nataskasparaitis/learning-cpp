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

string s1 = "abcdefghji";
string s2 ("skskck"); /// string konstruktorius
string s3 = s1;
string s4 (s2);
string s5 (s1, 2, 3); /// s1, kopijuoman nuo 2 (3) raides, 3 raides;  gaunasi: cde
string s6 (10, '-');
string s7 (10, 42); /// ascii kodas; gaunasi: **********
string s8 (s1.begin(), s1.begin() + 3); /// nuo s1 pradios, iki s1 pradios + 3


cout<<"s1: "<<s1<<endl;
cout<<"s2: "<<s2<<endl;
cout<<"s3: "<<s3<<endl;
cout<<"s4: "<<s4<<endl;
cout<<"s5: "<<s5<<endl;
cout<<"s6: "<<s6<<endl;
cout<<"s7: "<<s7<<endl;
cout<<"s8: "<<s8<<endl;


return 0;
}
