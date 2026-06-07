#ifndef TEMA_H_INCLUDED
#define TEMA_H_INCLUDED
using namespace std;
#include <fstream>
#include <iostream>
void citireMatrice(int v[100][100], int&n, int&m)
{
    ifstream read("data.txt");
    read>>n;
    read>>m;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            read>>v[i][j];
        }
    }
}


void afisareMatrice(int  v[100][100], int n, int m)
{
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}

int apareInVector(int x[100], int k, int val)
{
    for(int i=0; i<k; i++)
        if(x[i] == val)
            return 1;

    return 0;
}

void elementeMargine(int v[100][100], int n)
{
    int x[100], k=0;

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(i==0 || i==n-1 || j==0 || j==n-1)
            {
                if(apareInVector(x, k, v[i][j]) == 0)
                {
                    x[k] = v[i][j];
                    k++;
                }
            }
        }
    }
    for(int i=0; i<k; i++)
        cout<<x[i]<<" ";
}


int linieCuElementeEgale(int v[100][100], int i, int m)
{
    for(int j=1; j<m; j++)
    {
        if(v[i][j]!= v[i][0])
            return 0;
    }
    return 1;
}

int numarLiniiEgale(int v[100][100], int n, int m)
{
    int nr=0;
    for(int i=0; i<n; i++)
    {
        if(linieCuElementeEgale(v, i, m) == 1)
        {
             nr++;
        }
    }
    return nr;
}

int numarDePeLinie(int v[100][100], int i, int m)
{
    int nr = 0;
    for(int j=0; j<m; j++)
    {
        nr=nr*10+v[i][j];
    }
    return nr;
}


int sumaLinie(int v[100][100], int i, int m)
{
    int s = 0;

    for(int j=0; j<m; j++)
        s = s + v[i][j];

    return s;
}

int produsColoana(int v[100][100], int n, int j)
{
    int p=1;
    for(int i=0; i<n; i++)
    {
         p=p*v[i][j];
    }
    return p;
}

int cmmdc(int a, int b)
{
    while(b!=0)
    {
        int r= a%b;
        a=b;
        b=r;
    }
    return a;
}

int cmmmc(int a, int b)
{
    return a*b/cmmdc(a,b);
}

int existaElement(int v[100][100], int n, int m)
{
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            int s=sumaLinie(v, i, m);
            int p=produsColoana(v, n, j);
            int c = cmmmc(s, p);

            if(v[i][j] == c)
                return 1;
        }
    }
    return 0;
}



int aparitiiPeLinie(int v[100][100], int i, int m, int val)
{
    int nr=0;
    for(int j=0; j<m; j++)
        if(v[i][j]==val)
            nr++;
    return nr;
}

int maximAparitiiLinie(int v[100][100], int i, int m)
{
    int maxim=0;
    for(int j=0; j<m; j++)
    {
        int nr=aparitiiPeLinie(v, i, m, v[i][j]);

        if(nr>maxim)
            maxim = nr;
    }
    return maxim;
}

int maximGeneral(int v[100][100], int n, int m)
{
    int maxim =0;
    for(int i=0; i<n; i++)
    {
        int nr=maximAparitiiLinie(v, i, m);

        if(nr>maxim)
            maxim=nr;
    }
    return maxim;
}

void afisareLinie(int v[100][100], int i, int m)
{
    for(int j=0; j<m; j++)
        cout << v[i][j] << " ";

    cout << endl;
}


void matriceInVector(int v[100][100], int x[10000], int n, int m, int &k)
{
    k = 0;

    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            x[k]=v[i][j];
            k++;
        }
    }
}

void sortareVector(int x[10000], int k)
{
    bool sortat = false;
    do
    {
        sortat==true;
        for(int i=0; i<k-1; i++)
        {
            if(x[i]>x[i+1])
            {
                int aux = x[i];
                x[i] = x[i+1];
                x[i+1] = aux;
                sortat==false;
            }
        }
    } while(sortat == 0);
}

void vectorInMatrice(int v[100][100], int x[10000], int n, int m)
{
    int k=0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m; j++)
        {
            v[i][j]=x[k];
            k++;
        }
    }
}

#endif // TEMA_H_INCLUDED
