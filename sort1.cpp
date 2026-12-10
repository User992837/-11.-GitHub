#include "ob.h"
void sort_shell_asc(int* mass, int n) 
{
    for (int gap = n / 2; gap > 0; gap /= 2) 
    {
        for (int i = gap; i < n; i++) 
        {
            int temp = mass[i];
            int j;
            for (j = i; j >= gap && mass[j - gap] > temp; j -= gap) 
            {
                mass[j] = mass[j - gap];
            }
            mass[j] = temp;
        }
    }
}
void sort_shell_desc(int* mass, int n) 
{
    for (int gap = n / 2; gap > 0; gap /= 2) 
    {
        for (int i = gap; i < n; i++) 
        {
            int temp = mass[i];
            int j;
            for (j = i; j >= gap && mass[j - gap] < temp; j -= gap) 
            {
                mass[j] = mass[j - gap];
            }
            mass[j] = temp;
        }
    }
}