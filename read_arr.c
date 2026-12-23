#include "read_arr.h"

int read_arr(FILE *f, double **arr, int *len)
{
    int capacity = 2;
    double current;
    double *temp;

    *arr = malloc(capacity * sizeof(double));

    if (*arr == NULL)
        return 0;

    while (fscanf(f, "%lf", &current) == 1)
    {
        if (*len == capacity)
        {
            capacity *= 2;

            temp = realloc(*arr, capacity * sizeof(double));

            if (temp == NULL)
            {
                free(*arr);
                *arr = NULL;
                return 0;
            }

            *arr = temp;
        }

        (*arr)[*len] = current;
        (*len)++;
    }

    if (*len == 0)
    {
        free(*arr);
        *arr = NULL;
        return 0;
    }

    return 1;
}