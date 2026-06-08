#include <cstdlib>  // komandai   system("chcp 1257");
#include <fcntl.h>  //lietuviðkiems raðmenims á ekranà
#include <io.h>     //lietuviðkiems raðmenims á ekranà
#include <iostream> //duomenø ávedimui klaviatûra ir iðvedimui á ekranà
#include <fstream>  //duomenø skaitymui ið failo ir ávedimui á failà
#include <iomanip>  //duomenø iðvedimui á FAILØ srautus (ekranà, failà)
#include <cmath>    // matematinëms funkcijoms (pvz. pow - laipsnis)
#include <string>  // string tipo (eilutinio) tipo kint bibl.
using namespace std;
/// 1. Parasyti duomenu faila, kai pavadinimui skirta 20 simboliu
/// 2. Sukurti funkcija skaitymui
/// 3 ir 4 (115psl.) Yra ir atrankos funkcijos, kur valsybiu po 1 ir jose miestu kiekis
/// 5 spausdinimas su jau turima funkcija arba nauja funkcija, kuri nespausdina miestu
///24-02-01
/// 6. Atrinkti į naują tos pačios struktūros masyvą valstybes, turinčias po 2 ir daugiau
/// miestų. Į rez.txt su jau turima rašymo f-ja.
/// 7. Surikiuoti pradinį sąrašą dviem lygiais: abc pagal valstybę, po to abc pagal miesta
/// Išvesti į rez.txt panaudojant turimą rašymo f-ją.
/// 8. Surikiuoti atrinktą sąrašą dviem lygiais: mažym pagal miestu sk, po to abc pagal
/// valstybę. Išvesti į rez.txt panaudojant turimą rašymo f-ją.NEATLIKTA.



struct Miestas {
    string pav;  /// miesto pavad
    string valst; /// valstybes pavad
       int kiek;}; /// pagalbinis kint: miestu skaicius valstybeje
///PROTOTIPAI
void Skaityti (int & n, Miestas A[]);
void Rasymas (int & n, Miestas A[], string tekstas);
void Rasymas_be_miestoPav (int & n, Miestas A[], string tekstas);
int Yra(int n, Miestas A[], string pav1);
void Atranka(int & n, Miestas A[], int & m, Miestas B[]);
void atranka6u(int & m, Miestas B[], int & v, Miestas C[]);
void rikiavimas7u (int & n, Miestas A[]);
void rikiavimas8u (int & v, Miestas C[]);



int main() /// PAGRINDINES F-JOS PRADZIA
{ int n=30, m=30, v=30;
Miestas A[n], B[m], C[v];

///-------
ofstream raso("rez.txt");
 raso<<"PRADEDAM DARBA"<<endl;
 raso<<"--------------"<<endl;
 raso.close ();
///------

/// Kreipiniai y funkcijas
Skaityti (n, A);
Rasymas(n, A, "Pradinis sarasas");

Atranka(n, A, m, B);
/// Rasymas(m, B, "Suskaiciuotas sarashas, kur valstybeje parodytas miestu sk.");
Rasymas_be_miestoPav (m, B, "Suskaiciuotas sarashas, kur valstybeje parodytas miestu sk.");

atranka6u(m, B, v, C);
Rasymas_be_miestoPav (v, C, "Atrinktos >=2 valstybes");

rikiavimas7u(n, A);
Rasymas(n, A, "Rikiavimas 7 pradinio saraso");

rikiavimas8u (v, C);
Rasymas_be_miestoPav (v, C, "Atrinktu valstybiu rikiavimas");

cout<<"Paskutinis miestas: "<<A[n-1].pav<<endl;

return 0;
} /// PAGRINDINES F-JOS PABAIGA


void Skaityti (int & n, Miestas A[])
{ char eil[21];
ifstream skaito ("duomenys.txt");
skaito>>n;
skaito.ignore(); /// pereina y kita eilute
for(int i=0; i<n; i++)
    {
    skaito.get(eil,21); /// skaito miesto pavadinima (20simboliu)
    A[i].pav = eil;
    getline(skaito, A[i].valst);/// skaitomas valstybes pavad iki eilutes pabaigos
    A[i].kiek = 1;  /// priskirtas vienetas velesnaim miesto kiekiu skaiciavimui
    }
skaito.close();
}


void Rasymas (int & n, Miestas A[], string tekstas)
{ ofstream raso("rez.txt", ios::app);
raso<<tekstas<<endl;
raso<<"Nr. Miestas           Valstybe"<<endl;
for(int i=0; i<n; i++)
    raso<<setw(3)<<left<<i+1
        <<setw(20)<<A[i].pav
        <<setw(15)<<A[i].valst
        <<setw(3)<<A[i].kiek<<endl;
 raso<<"--------------"<<endl;
raso.close ();
}


void Rasymas_be_miestoPav (int & n, Miestas A[], string tekstas)
{ ofstream raso("rez.txt", ios::app);
raso<<tekstas<<endl;
raso<<"Nr.       Valstybe"<<endl;
for(int i=0; i<n; i++)
    raso<<setw(3)<<left<<i+1
        <<setw(15)<<A[i].valst
        <<setw(3)<<A[i].kiek<<endl;
 raso<<"--------------"<<endl;
raso.close ();
}


int Yra(int n, Miestas D[], string pav1)
{
   for(int i=0; i<n; i++)
        if(D[i].valst == pav1) return i;/// paieska sekminga;
                                       /// grazinamas eil.nr,
                                       ///kur buvo surastas pav
   return -1;  /// paieska nesekminga; grazinama neig.reiksme
}


void Atranka(int & n, Miestas A[], int & m, Miestas B[]) /// atrenka ir suskaiciuoja
/// kiek kartu funkcijos Yra surasta valstybe buvo pradiniamew masyve ir priskiria
{ m=0;
for(int i=0; i<n; i++)
    {
    int k = Yra(m, B, A[i].valst); /// masyve B iesko konkrecios valstyb.pavad
      if(k>=0)
        B[k].kiek++;
      else {
        B[m] = A[i];
        m++;
           }
    }
}


void atranka6u(int & m, Miestas B[], int & v, Miestas C[])
{
    v=0;
    for(int i=0; i<m; i++)
    {
        if(B[i].kiek >= 2)
        {
            C[v] = B[i];
            v++;
        }
    }
}


void rikiavimas7u(int & n, Miestas A[])
{
    for(int i=0; i<n; i++)
    {
        for(int j=n-1; j>i; j--)
        {
            if(A[j].valst < A[j-1].valst)
            {
                swap(A[j], A[j-1]);
            }
            else if ((A[j].valst == A[j-1].valst) && (A[j].pav < A[j-1].pav))
            {
                swap(A[j], A[j-1]);
            }
        }
    }
}

void rikiavimas8u (int & v, Miestas C[])
{
    for(int i=0; i<v; i++)
    {
        for(int j=v-1; j>i; j--)
        {
            if(C[j].kiek < C[j-1].kiek)
            {
                swap(C[j], C[j-1]);
            }
            else if ((C[j].kiek == C[j-1].kiek) && (C[j].valst < C[j-1].valst))
            {
                swap(C[j], C[j-1]);
            }
        }
    }
}
