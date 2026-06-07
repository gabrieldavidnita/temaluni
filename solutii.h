#ifndef SOLUTII_H_INCLUDED
#define SOLUTII_H_INCLUDED
#include "tema.h"

int solutie18()
{
    int v[100][100], n, m;
    citireMatrice(v, n , m);
    elementeMargine(v, n);
}

int solutie21()
{
    int v[100][100], n, m;
    citireMatrice(v, n, m);
    cout<<numarLiniiEgale(v, n, m);

}

int solutie25()
{
    int v[100][100], n, m;
    citireMatrice(v,n,m);
    if(existaElement(v, n, m)==1)
        cout<<"Exista";
    else
        cout<<"Nu exista";
}

int solutie26()
{
    int v[100][100],n,m;
    citireMatrice(v,n,m);
    int maxim=maximGeneral(v, n, m);
    for(int i=0; i<n; i++)
    {
        if(maximAparitiiLinie(v,i,m)==maxim)
            afisareLinie(v,i,m);
    }
    return 0;
}
int solutie28()
{
    int v[100][100], x[10000], n, m, k;
    citireMatrice(v,n,m);
    matriceInVector(v,x,n,m,k);
    sortareVector(x,k);
    vectorInMatrice(v,x,n,m);
    afisareMatrice(v,n,m);
}
#endif // SOLUTII_H_INCLUDED
