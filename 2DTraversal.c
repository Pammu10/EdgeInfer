#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define N 10000

int main(){
    int **arr = (int **)malloc(N*sizeof(int*));
    for (int i = 0; i < N; i++){
        arr[i] = (int *)malloc(N*sizeof(int));
    }
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            arr[i][j] = i + j;
    long long sum = 0;
    clock_t start, end;

    sum = 0;
    start = clock();
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            sum += arr[i][j];   // moving across columns in one row
    end = clock();
    printf("Row-major    sum=%lld  time=%.3f seconds\n", sum, (double)(end - start) / CLOCKS_PER_SEC);
    sum = 0;
    start = clock();
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            sum += arr[j][i];   // moving down rows — jumping all over memory
    end = clock();
    printf("Col-major    sum=%lld  time=%.3f seconds\n", sum,
           (double)(end - start) / CLOCKS_PER_SEC);
    for (int i = 0; i < N; i++)
        free(arr[i]);
    free(arr);
    return 0;       

}