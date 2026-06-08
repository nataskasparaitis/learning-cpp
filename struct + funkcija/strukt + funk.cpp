#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;
/// 23-11-16
/// Papild  duom failą 4-u stulp
/// Aprasyti struktura
/// 1.Sukurti nuskaitymo funkcija. PAPILDYMAS: NAUJAS DUOMUO - PRALEITU PAMOKU PROCENTAS
/// 23-11-23
/// 2.Rasymo y rezultatu failą funkcija. Rašyti graziai, lygiuotai, numeruotai.

///23-11-30
/// 3.F: rasti didziausia NEPAZANGIUKA, t.y. kurios klases ir koks vardas mokinio, praleid didz Proc.
/// Tai isvesti i rez.txt
/// 4.F: Sukurti funkciją, kuri reikšme grąžina per savo pavadinimą. Ji turi paskaičiuoti
/// sumą visų mokinių pral. N. Tuo papildo rez.txt
/// 5.F Sukurti funkciją, kuri reikšme grąžina per savo pavadinimą. Ji turi paskaičiuoti
/// VIDURKĮ visų mokinių pral. N. Tuo papildo rez.txt PANAUDOTI ANKSTESNE F-JA
/// 6F: funkciją, kuri atrenka mokinius, kurie per sav. praleido mažiau nei 5pam., juos sudedant
/// į kitą tos pačios struktūros masyvą. Į rez.txt isvesti panaudojant turimą rašymo funkciją
/// su komentaru.




struct Mokiniai {
string Kl;
string V;
int Pp; /// pral per sav pamokos
int Sv;  /// is viso savaites pamokos
float Ppr; /// praleistu pamoku procentas
};
/// PROTOTIPAI
void Skaitymas(int & kiek, Mokiniai A[]);
void Rasymas (int & kiek, Mokiniai A[],string komentar);
void Nepazangiukas (int & kiek, Mokiniai A[]);
int VisuN (int & kiek, Mokiniai A[]);
float Nvid (int & kiek, int Nsuma2);
void Iki5n (int & kiek, Mokiniai A[], int & kiek5, Mokiniai B[]);

int main()
{ int kiek=100;
Mokiniai A[kiek], B[kiek];
int Nsuma2;
float vid;
int kiek5=100;

/// KREIPINIAI Y FUNKCIJAS
ofstream raso("rez.txt");
raso.close ();

Skaitymas(kiek, A);

Rasymas (kiek, A,"Pradinis sarasas:");

 Nepazangiukas (kiek, A);

Nsuma2 = VisuN (kiek,  A); /// kreipinys i ne VOID f-ja

vid = Nvid(kiek, Nsuma2); /// kreipinys i ne VOID f-ja

ofstream raso2 ("rez.txt",ios::app); /// rasymo atidarymas del ne void funkcju
raso2<<"Visas pogrupis plareido "<<Nsuma2<<" pamoku(-as)"<<endl;
raso2<<"Viso pgrupio N vidurkis "<<setprecision(2)<<fixed<<vid<<endl;
raso2.close();

Iki5n (kiek, A,kiek5, B);
Rasymas (kiek5, B,"Atrinkatas sarasas (iki 5n)");

cout<<"Paskutinis vardas="<<A[11].V<<"proc="<<setprecision(2)<<fixed<<A[11].Ppr<<endl;
return 0;
}
/// MUSU SUKURTOS FUNKCIJOS
void Skaitymas(int & kiek, Mokiniai A[])
{ ifstream skaito ("Duomenys.txt");
skaito>>kiek;
for(int i=0; i<kiek; i++)
{skaito>>A[i].Kl>>A[i].V>>A[i].Pp>>A[i].Sv;
A[i].Ppr =  (float)A[i].Pp/A[i].Sv*100;
}
  skaito.close();
}
void Rasymas (int & kiek, Mokiniai A[],string komentar)
{ ofstream raso ("rez.txt",ios::app);
raso<<komentar<<endl;
raso<<"Nr. Klase     Vardas Praleista Is viso Pral.Proc"<<endl;
for(int i=0; i<kiek; i++)
raso<<setw(3) <<i+1
    <<setw(6) <<A[i].Kl
    <<setw(11)<<A[i].V
    <<setw(10)<<A[i].Pp
    <<setw(8) <<A[i].Sv
    <<setw(10)<<setprecision(2)<<fixed<<A[i].Ppr<<endl;
raso.close ();
}
void Nepazangiukas (int & kiek, Mokiniai A[])
{ int nepNr=0; /// nepazangiukas yra pirmas
float DidPproc = A[0].Ppr; /// pralProc yra pirmo
for(int i=0; i<kiek; i++)
    if(A[i].Ppr> DidPproc)
    nepNr = i;
ofstream raso ("rez.txt",ios::app);
raso<<"Didz.pral.pam. procentas yra "<<A[nepNr].Ppr<<" jis priklauso "
<<A[nepNr].V<<" is klases "<<A[nepNr].Kl<< endl;
raso.close ();
}
int VisuN (int & kiek, Mokiniai A[])
{ int Nsuma=0;
for(int i=0; i<kiek; i++)
    Nsuma = Nsuma + A[i].Pp;
 return Nsuma;
}
float Nvid (int & kiek, int Nsuma2)
{ float vidurkis =(float)Nsuma2/kiek;
  return   vidurkis;
}
void Iki5n (int & kiek, Mokiniai A[], int & kiek5, Mokiniai B[])
{ kiek5 = 0;
  for(int i=0; i<kiek; i++)
        if(A[i].Pp < 5)
        {B[kiek5] = A[i];
           kiek5++;
        }
}
