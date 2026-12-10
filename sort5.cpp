#include "ob.h"
void pr_vybor_asc(int* mass, int n) 
{
    for (int i = 0; i < n - 1; i++) 
    {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) 
        {
            if (mass[j] < mass[minIdx]) 
            {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            int temp = mass[i];
            mass[i] = mass[minIdx];
            mass[minIdx] = temp;
        }
    }
}
void pr_vybor_desc(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++) 
    {
        int maxIdx = i;
        for (int j = i + 1; j < n; j++) 
        {
            if (mass[j] > mass[maxIdx]) 
            {
                maxIdx = j;
            }
        }
        if (maxIdx != i) 
        {
            int temp = mass[i];
            mass[i] = mass[maxIdx];
            mass[maxIdx] = temp;
        }
    }
}