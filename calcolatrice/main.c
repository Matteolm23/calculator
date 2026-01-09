#include <stdio.h>
#include "operazioni.h"

int i = 0;

int main()
{
    int choice = -1;

    while(choice < 1 || choice > 4)
    {
        printf(
            "inserisci il tipo di operazione da eseguire\n"
            "1. Somma\n"
            "2. Moltiplicazione\n"
            "3. Differenza\n"
            "4. Divisione\n\n"
        );

        scanf("%d", &choice);
    }

    if(choice < 3)
    {
        int dim = -1;
        while(dim < 1)
        {
            printf("quanti numeri da inserire?: ");
            scanf("%d", &dim);
        }

        float a[dim];

        for(i = 0; i < dim; i++)
        {
            printf("inserisci il %do numero: ", i+1);
            scanf("%f", &a[i]);
        }

        if(choice == 1)
            printf("la somma di tutti gli elementi dell'array e' %.2f\n", som(a, dim));
        else
            printf("il prodotto di tutti gli elementi dell'array e' %.2f\n", mult(a, dim));
    }
    else
    {
        float n1, n2;
        printf("inserisci il primo numero: ");
        scanf("%f", &n1);
        printf("inserisci il secondo numero: ");
        scanf("%f", &n2);

        if(choice == 3)
            printf("la differenza dei due numeri e' %.2f\n", dif(n1,n2));
        else
            printf("il quoziente dei due numeri e' %.2f\n", div(n1,n2));
    }

}