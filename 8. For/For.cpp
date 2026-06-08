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



/// for(nuo ko pradeda; salyga(kol skaicius teisingas jis suksis ratu); interacija kiekvino ciklo vygdymo metu)
/// i yra naujas kintamasis, jis egzistuoja tik kol for salyga vykdoma - pasiekus } jis dings

for(int i=0; i<10; i++)
{
    cout<<i<<" "<<i+1<<endl;
}

cout<<endl;



/// NEVERTA, BET GALIMA IR TAIP
int i;
for( i=0; i<10; i++)
{
    cout<<i<<endl;
}

cout<<endl;



for(int i = 0; i<50; i+=5)
{
    cout <<i<<endl;
}

cout<<endl;



for(int i=0; i>-10; i--)
{
    cout<<i<<endl;
}




return 0;
}
