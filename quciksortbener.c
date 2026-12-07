#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <sys/resource.h>

int partition(int arr[], int low, int high) {
    int pivot = arr[high];  // pivot = elemen terakhir
    int i = low - 1, temp;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            temp = arr[i]; arr[i] = arr[j]; arr[j] = temp;
        }
    }
    temp = arr[i + 1]; arr[i + 1] = arr[high]; arr[high] = temp;
    return i + 1;
}

void quick_sort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quick_sort(arr, low, pi - 1);
        quick_sort(arr, pi + 1, high);
    }
}

int main(int argc, char *argv[]) {
    int n = (argc > 1) ? atoi(argv[1]) : 100000;
    int *arr = malloc(n * sizeof(int));
    srand(time(NULL));
    for (int i = 0; i < n; i++) arr[i] = rand() % 1000000;  // data random

    clock_t start = clock();                                // waktu eksekusi
    quick_sort(arr, 0, n - 1);
    double waktu = (double)(clock() - start) / CLOCKS_PER_SEC;

    struct rusage usage;                                    // memori
    getrusage(RUSAGE_SELF, &usage);

    printf("Jumlah data: %d\n", n);
    printf("Waktu eksekusi: %f detik\n", waktu);
    printf("Memori: %ld KB\n", usage.ru_maxrss);
    free(arr);
    return 0;
}
