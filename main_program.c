#include <stdio.h>
#include <stdlib.h>
#include "func_replace_min.h"
#include "read_arr.h"

int main(void)
{
    int len = 0;
    double *arr = NULL;

    FILE *f = fopen("input.txt", "r");

    if (f == NULL)
    {
        printf("File opening error\n");
        return -1;
    }

    if (read_arr(f, &arr, &len) == 0)
    {
        printf("Array is empty or memory error\n");
        fclose(f);
        return -2;
    }

    fclose(f);

    printf("Array elements: {");
    for (int i = 0; i < len; i++)
        printf("%.2lf ", arr[i]);
    printf("}\n");

    if (func_replace_min(arr, len) == 0)
    {
        printf("There is no suitable element for replacement\n");
    }
    else
    {
        printf("New array: {");
        for (int i = 0; i < len; i++)
            printf("%.2lf ", arr[i]);
        printf("}\n");
    }

    free(arr);

    return 0;
}