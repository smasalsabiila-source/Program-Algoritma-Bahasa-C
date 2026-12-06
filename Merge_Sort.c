#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <sys/resource.h>

void merge_range(int arr[], int temp[], int left, int mid, int right) {
    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right) {
        temp[k++] = (arr[i] <= arr[j]) ? arr[i++] : arr[j++];
    }
    while (i <= mid) temp[k++] = arr[i++];
    while (j <= right) temp[k++] = arr[j++];
    memcpy(arr + left, temp + left, (size_t)(right - left + 1) * sizeof(int));
}

void merge_sort(int arr[], int temp[], int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    merge_sort(arr, temp, left, mid);
    merge_sort(arr, temp, mid + 1, right);
    merge_range(arr, temp, left, mid, right);
}

int main(int argc, char *argv[]) {
    int n = (argc > 1) ? atoi(argv[1]) : 100000;
    int *arr = malloc(n * sizeof(int));
    srand(time(NULL));
    for (int i = 0; i < n; i++) arr[i] = rand() % 1000000;  // data random

    clock_t start = clock();                                // waktu eksekusi
    int *temp = malloc(n * sizeof(int));
    merge_sort(arr, temp, 0, n - 1);
    double waktu = (double)(clock() - start) / CLOCKS_PER_SEC;

    struct rusage usage;                                    // memori
    getrusage(RUSAGE_SELF, &usage);

    printf("Jumlah data: %d\n", n);
    printf("Waktu eksekusi: %f detik\n", waktu);
    printf("Memori: %ld KB\n", usage.ru_maxrss);
    free(arr);
    free(temp);
    return 0;
}
