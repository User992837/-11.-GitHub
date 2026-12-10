#include "ob.h"
void pr_vst_asc(int* mass, int n) 
{
    for (int i = 1; i < n; i++) 
    {
        int key = mass[i];
        int j = i - 1;
        while (j >= 0 && mass[j] > key)
        {
            mass[j + 1] = mass[j];
            j--;
        }
        mass[j + 1] = key;
    }
}
void pr_vst_desc(int* mass, int n)
{
    for (int i = 1; i < n; i++) 
    {
        int key = mass[i];
        int j = i - 1;
        while (j >= 0 && mass[j] < key)
        {
            mass[j + 1] = mass[j];
            j--;
        }
        mass[j + 1] = key;
    }
}