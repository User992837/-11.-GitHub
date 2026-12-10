#include "ob.h"
static void qsa(int* mass, int left, int right) 
{
    if (left >= right);
    {
        int sr = mass[(left + right) / 2];
        int i = left, j = right;
        while (i <= j)
        {
            while (mass[i] < sr) i++;
            while (mass[j] > sr) j--;
            if (i <= j)
            {
                int temp = mass[i];
                mass[i] = mass[j];
                mass[j] = temp;
                i++;
                j--;
            }
        }
        qsa(mass, left, j);
        qsa(mass, i, right);
    }
}
static void qsd(int* mass, int left, int right)
{
    if (left >= right);
    {
        int sr = mass[(left + right) / 2];
        int i = left, j = right;
        while (i <= j)
        {
            while (mass[i] > sr) i++;
            while (mass[j] < sr) j--;
            if (i <= j) {
                int temp = mass[i];
                mass[i] = mass[j];
                mass[j] = temp;
                i++;
                j--;
            }
        }
        qsd(mass, left, j);
        qsd(mass, i, right);
    }
}
void sort_quick_asc(int* mass, int n) {
    qsa(mass, 0, n - 1);
}
void sort_quick_desc(int* mass, int n) {
    qsd(mass, 0, n - 1);
}