#include "ob.h"
void pr_obmen_asc(int* mass, int n) 
{
    for (int i = 0; i < n - 1; i++) 
    {
        for (int j = i + 1; j < n; j++) 
        {
            if (mass[i] > mass[j]) 
            {
                int temp = mass[i];
                mass[i] = mass[j];
                mass[j] = temp;
            }
        }
    }
}
void pr_obmen_desc(int* mass, int n) 
{
    for (int i = 0; i < n - 1; i++) 
    {
        for (int j = i + 1; j < n; j++) 
        {
            if (mass[i] < mass[j]) 
            {
                int temp = mass[i];
                mass[i] = mass[j];
                mass[j] = temp;
            }
        }
    }
}