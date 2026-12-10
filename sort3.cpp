#include "ob.h"
static void sda(int* mass, int te, int pe) 
{
    int maxR;
    int done = 0;
    while ((te * 2 + 1 <= pe) && (!done))
    {
        if (te * 2 + 1 == pe)
            maxR = te * 2 + 1;
        else if (mass[te * 2 + 1] > mass[te * 2 + 2])
            maxR = te * 2 + 1;
        else
            maxR = te * 2 + 2;

        if (mass[te] < mass[maxR])
        {
            int temp = mass[te];
            mass[te] = mass[maxR];
            mass[maxR] = temp;
            te = maxR;
        }
        else 
        {
            done = 1;
        }
    }
}
void sort_piramida_asc(int* mass, int n) 
{
    for (int i = (n / 2) - 1; i >= 0; i--)
        sda(mass, i, n - 1);
    for (int i = n - 1; i >= 1; i--) 
    {
        int temp = mass[0];
        mass[0] = mass[i];
        mass[i] = temp;
        sda(mass, 0, i - 1);
    }
}
static void sdd(int* mass, int te, int pe)
{
    int minR;
    int done = 0;
    while ((te * 2 + 1 <= pe) && (!done))
    {
        if (te * 2 + 1 == pe)
            minR = te * 2 + 1;
        else if (mass[te * 2 + 1] < mass[te * 2 + 2])
            minR = te * 2 + 1;
        else
            minR = te * 2 + 2;
        if (mass[te] > mass[minR])
        {
            int temp = mass[te];
            mass[te] = mass[minR];
            mass[minR] = temp;
            te = minR;
        }
        else 
        {
            done = 1;
        }
    }
}
void sort_piramida_desc(int* mass, int n) 
{
    for (int i = (n / 2) - 1; i >= 0; i--)
        sdd(mass, i, n - 1);
    for (int i = n - 1; i >= 1; i--) 
    {
        int temp = mass[0];
        mass[0] = mass[i];
        mass[i] = temp;
        sdd(mass, 0, i - 1);
    }
}