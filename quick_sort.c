// Quick Sort - rata-rata O(n log n), terburuk O(n^2)
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <sys/resource.h>

void quick_sort(int *a, int kiri, int kanan) {
    if (kiri >= kanan) return;
    int pivot = a[kanan], i = kiri - 1, x;       // pivot = elemen terakhir
    for (int j = kiri; j < kanan; j++)
        if (a[j] <= pivot) { i++; x = a[i]; a[i] = a[j]; a[j] = x; }
    x = a[i + 1]; a[i + 1] = a[kanan]; a[kanan] = x;   // pivot ke posisi akhir
    quick_sort(a, kiri, i);
    quick_sort(a, i + 2, kanan);
}

int main(int argc, char *argv[]) {
    int n = argc > 1 ? atoi(argv[1]) : 5000;
    const char *mode = argc > 2 ? argv[2] : "random";
    int *a = malloc((size_t)n * sizeof(int));
    srand(42);
    for (int i = 0; i < n; i++)
        a[i] = !strcmp(mode, "sorted") ? i + 1 : !strcmp(mode, "reversed") ? n - i : rand();

    clock_t start = clock();
    quick_sort(a, 0, n - 1);
    double ms = (double)(clock() - start) / CLOCKS_PER_SEC * 1000;

    for (int i = 1; i < n; i++) if (a[i - 1] > a[i]) { printf("SALAH\n"); return 1; }  // cek hasil
    struct rusage r;
    getrusage(RUSAGE_SELF, &r);
    printf("%d %.2f %ld\n", n, ms, r.ru_maxrss);
    free(a);
    return 0;
}


