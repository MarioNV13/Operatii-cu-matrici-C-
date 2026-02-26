#include <bits/stdc++.h>
#include <conio.h>

using namespace std;
int matrice[50][50];

short tasta;
int a[50][50],aa[50][50],bb[50][50],rez[50][50],n,m,k,l,p,filtru[50][50],imagine[50][50];
float matr_inv[50][50];

void citire_matrice_patratica();
void afisare_matrice_inv(float a[50][50]);
void citire_matrice(int a[50][50],int n, int m);
void afisare_matrice(int a[50][50],int n, int m);
void adunare();
void scadere();
void inmultire();
void inmult_scalar();
void ridicare_putere();
int determinant(int a[50][50],int n);
void inversa();
void transpunere();
void convolutie();

void meniu()
{
    cout<<"Meniu applicatie\n\n";
    cout<<"1.Adunare a 2 matrici\n";
    cout<<"2.Scaderea a 2 matrici\n";
    cout<<"3.Inmultire a 2 matrici\n";
    cout<<"4.Inmultirea cu scalar a unei matrici\n";
    cout<<"5.Ridicare la putere a unei matrici\n";
    cout<<"6.Determinant matrice\n";
    cout<<"7.Inversa unei matrici\n";
    cout<<"8.Transpunere matrice\n";
    cout<<"9.Convolutie a 2 matrici\n";
    cout<<"0.Iesire\n\n";
    cout<<"Optiune: ";
}

int main()
{
    do
    {
        meniu();
        cin>>tasta;
        switch (tasta)
        {
        case 1:
            //Citire numar linii si coloane
            cout<<"Numar linii=";
            cin>>n;
            cout<<"Numar coloane=";
            cin>>m;
            //Citire prima matrice
            cout<<"Citire prima matrice\n";
            citire_matrice(aa,n,m);
            //Citire a doua matrice
            cout<<"Citire a doua matrice\n";
            citire_matrice(bb,n,m);
            //Adunare
            adunare();
            //Afisare prima matrice
            cout<<"Afisare prima matrice\n";
            afisare_matrice(aa,n,m);
            //Afisare a doua matrice
            cout<<"Afisare a doua matrice\n";
            afisare_matrice(bb,n,m);
            //Afisare matrice suma
            cout<<"Afisare matrice suma\n";
            afisare_matrice(rez,n,m);
            getch();
            break;
        case 2:
            //Citire numar linii si coloane
            cout<<"Numar linii=";
            cin>>n;
            cout<<"Numar coloane=";
            cin>>m;
            //Citire prima matrice
            cout<<"Citire prima matrice\n";
            citire_matrice(aa,n,m);
            //Citire a doua matrice
            cout<<"Citire a doua matrice\n";
            citire_matrice(bb,n,m);
            //Adunare
            scadere();
            //Afisare prima matrice
            cout<<"Afisare prima matrice\n";
            afisare_matrice(aa,n,m);
            //Afisare a doua matrice
            cout<<"Afisare a doua matrice\n";
            afisare_matrice(bb,n,m);
            //Afisare matrice suma
            cout<<"Afisare matrice diferenta\n";
            afisare_matrice(rez,n,m);
            getch();
            break;
        case 3:
            //Citire numar linii si coloane
            cout<<"Prima matrice:\n";
            cout<<"Numar linii=";
            cin>>n;
            cout<<"Numar coloane=";
            cin>>m;
            //Citire prima matrice
            citire_matrice(aa,n,m);
            //Citire numar linii si coloane
            cout<<"A doua matrice:\n";
            cout<<"Numarul de linii trebuie sa fie egal cu nr. de coloane din prima matrice";
            cout<<"Numar linii=";
            cin>>k;
            cout<<"Numar coloane=";
            cin>>l;
            //Citire a doua matrice
            citire_matrice(bb,k,l);
            //Inmultire si afisare
            if (k==m)
            {
                inmultire();
                //Afisare prima matrice
                cout<<"Prima matrice\n";
                afisare_matrice(aa,n,m);
                //Afisare a doua matrice
                cout<<"A doua matrice\n";
                afisare_matrice(bb,k,l);
                //Afisare matrice inmultire
                cout<<"Afisare matrice inmultire\n";
                afisare_matrice(rez,n,l);
            }
            else
            {
                cout<<"Matricile nu pot fi inmultite!";
            }
            getch();
            break;
        case 4:
            //Citire scalar
            cout<<"Scalar: ";
            cin>>p;
            //Citire numar linii si coloane
            cout<<"Numar linii: ";
            cin>>n;
            cout<<"Numar coloane: ";
            cin>>m;
            //Citire matrice
            cout<<"Matrice:\n";
            citire_matrice(a,n,m);
            //Efectuare inmultire
            inmult_scalar();
            //Afisare scalar
            cout<<"Scalar: "<<p;
            cout<<"\n";
            //Afisare matrice rezultat
            cout<<"Matrice rezultat:\n";
            afisare_matrice(rez,n,m);
            getch();
            break;
        case 5:
            //Citire
            cout<<"Putere(pozitiva)= ";
            cin>>p;
            //ridicare la putere
            if (p<1)
            {
                cout<<"\nEroare in alegerea puterii!";
            }
            if (p==1)
            {
                //Citire matrice
                citire_matrice_patratica();
                //Afisare matrice
                cout<<"Matricea ramane neschimbata!\n";
                afisare_matrice(a,n,n);
            }
            if (p>1)
            {
                //Citire matrice
                citire_matrice_patratica();
                //Ridicare la putere
                ridicare_putere();
                //Afisare matrice rezultat
                cout<<"Matrice rezultat:\n";
                afisare_matrice(rez,n,n);
            }
            getch();
            break;
        case 6:
            //citire matrice
            citire_matrice_patratica();
            //afisare determinant
            cout<<"Determinant: "<<determinant(a,n);
            getch();
            break;
        case 7:
            //Citire matrice
            citire_matrice_patratica();
            if (determinant(a,n)!=0)
            {
                //Calculare inversa
                inversa();
                //Afisare matrice inversa
                cout<<"Matrice inversa:\n";
                afisare_matrice_inv(matr_inv);
            }
            else
            {
                cout<<"Matricea nu poate inversata! Determinant egal cu 0!";
            }
            getch();
            break;
        case 8:
            //Citire nr. linii si coloane
            cout<<"Numar linii= ";
            cin>>n;
            cout<<"Numar coloane= ";
            cin>>m;
            //Citire matrice
            citire_matrice(a,n,m);
            //Transpunere
            transpunere();
            //Afisare matrice initiala
            cout<<"Matrice initiala\n";
            afisare_matrice(a,n,m);
            //Afisare matrice transpusa
            cout<<"Matrice transpusa\n";
            afisare_matrice(rez,m,n);
            getch();
            break;
        case 9:
            //Citire nr. linii si coloane pentru matricea filtru
            cout<<"Numar linii matrice filtru= ";
            cin>>n;
            cout<<"Numar coloane matrice filtru= ";
            cin>>m;
            cout<<"Matricea filtru:\n";
            //Citire matrice
            citire_matrice(filtru,n,m);
            cout<<"Numar linii matrice imagine= ";
            cin>>k;//k>n
            cout<<"Numar coloane matrice imagine= ";
            cin>>l;//l>m
            cout<<"Matricea imagine:\n";
            //Citire matrice
            citire_matrice(imagine,k,l);
            convolutie();
            cout<<"Matricea rezultata dupa convolutie:\n";
            afisare_matrice(rez,k-n+1,l-m+1);
            getch();
            break;
        case 0:
            break;
        default :
            cout<<"Optiune gresita!!";
            getch();
        }
    }
    while (tasta!=0);

    return 0;
}

void citire_matrice_patratica()
{
    //citire matrice
    int i,j;
    cout<<"Matrice patratica:\n";
    cout<<"n= ";
    cin>>n;
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            cin>>a[i][j];

}

void afisare_matrice_inv(float a[50][50])
{
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
            cout<<a[i][j]<<' ';

        cout<<"\n";
    }
}

void citire_matrice(int a[50][50],int n,int m)
{
    int i,j;
    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
            cin>>a[i][j];

    cout<<"\n";
}


void afisare_matrice(int a[50][50],int n,int m)
{
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
            cout<<a[i][j]<<" ";
        cout<<"\n";
    }
}

void adunare()
{
    int i,j;

    //Adunarea matricilor
    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
            rez[i][j]=aa[i][j]+bb[i][j];
}

void scadere()
{
    int i,j;

    //Scaderea matricilor
    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
            rez[i][j]=aa[i][j]-bb[i][j];
}

void inmultire()
{
    int i,j,h;

    //Inmultirea matricilor
    for(i=0;i<n;i++)
        for(j=0;j<k;j++)
        {
            rez[i][j]=0;
            for(h=0;h<m;h++)
                rez[i][j]+=aa[i][h]*bb[h][j];
        }
}

void inmult_scalar()
{
    int i,j;

    //Inmutirea matricii cu scalarul
    for(i=0;i<n;i++)
        for(j=0;j<m;j++)
            rez[i][j]=a[i][j]*p;
}

void ridicare_putere()
{
    int aux[50][50],i,j,h;

    //Ridicare la putere
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            rez[i][j]=a[i][j];
    int nr=1;
    while(nr<p)
    {
        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
            {
                aux[i][j]=0;
                for(h=0;h<n;h++)
                    aux[i][j]+=rez[i][h]*a[h][j];
            }

        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
                rez[i][j]=aux[i][j];
        nr++;
    }
}

int determinant(int a[50][50],int n)
{
    int i,j;

    //Calculare determinant
    int det=0;
    if (n==1)
    {
        det=a[0][0];
    }
    if (n==2)
    {
        det=a[0][0]*a[1][1]-a[0][1]*a[1][0];
    }
    if (n>2)
    {
        for(i=n;i<n*2-1;i++)
            for(j=0;j<n;j++)
                a[i][j]=a[i-n][j];
        int prod1,prod2;
        for(i=0;i<n;i++)
        {
            prod1=1;
            prod2=1;
            for(j=0;j<n;j++)
            {
                prod1*=a[i+j][j];
                prod2*=a[i+j][n-j-1];
            }
            det+=prod1;
            det-=prod2;
        }
    }

    return det;
}

void inversa()
{
    int matr_ajut[50][50],matr_adj[50][50],b[50][50],i,j;

    //calculare determinant
    int determ=determinant(a,n);
    if (determ!=0)     //verificare daca este inversabila
    {
        //creare transpusa in b
        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
                b[j][i]=a[i][j];
        //se construieste adjuncta
        int x,y,determinant_ajut;
        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
            {
                int o,p;
                o=p=0;
                for(x=0;x<n;x++)
                    for(y=0;y<n;y++)
                    if(x!=i && y!=j)
                        {
                            if(p<(n-1))
                            {
                                matr_ajut[o][p]=b[k][y];
                                p++;
                            }
                            else
                            {
                                p=0;
                                o++;
                                matr_ajut[o][p]=b[x][y];
                            }
                        }
                determinant_ajut=determinant(matr_ajut,n-1);
                matr_adj[i][j]=determinant_ajut;
            }
        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
            if((i+j)%2!=0)
                matr_adj[i][j]*=-1;
        //calculare inversa
        float q;
        q=1.0/determ;
        for(i=0;i<n;i++)
            for(j=0;j<n;j++)
                matr_inv[i][j]=q*matr_adj[i][j];
    }
}

void transpunere()
{
    int i,j;

    //Creare matrice trasnpusa in rez
    for(i=0;i<n;i++)
            for(j=0;j<m;j++)
            rez[j][i]=a[i][j];
}

void convolutie()
{
    int i,j,ki,kj,x=k-n+1, y=l-m+1;//Dimensiunile matricei rezultate
    //parcurgem fiecare pozitie valida din matricea mare unde se poate aplica filtrul
    for(i=0;i<x;i++)
    {
        for(j=0;j<y;j++)
        {
            int suma=0;
            //aplicam filtrul pe zona curenta a matricei mari
            for(ki=0;ki<n;ki++)
                for(kj=0;kj<m;kj++)
                    suma+=imagine[i+ki][j+kj]*filtru[ki][kj];
            rez[i][j]=suma;
        }
    }
}


