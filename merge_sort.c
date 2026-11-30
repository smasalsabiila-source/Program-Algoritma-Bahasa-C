// Merge Sort - rata-rata O(n log n), terburuk O(n log n)
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <sys/resource.h>

void merge_sort(int *data, int *bantu, int kiri, int kanan) {
    if (kiri >= kanan) return;
    int tengah = (kiri + kanan) / 2;
    merge_sort(data, bantu, kiri, tengah);
    merge_sort(data, bantu, tengah + 1, kanan);

    int i = kiri, j = tengah + 1, k = kiri;
    while (i <= tengah && j <= kanan)
        bantu[k++] = (data[i] <= data[j]) ? data[i++] : data[j++];
    while (i <= tengah) bantu[k++] = data[i++];
    while (j <= kanan) bantu[k++] = data[j++];
    for (int x = kiri; x <= kanan; x++) data[x] = bantu[x];
}

int main(int argc, char *argv[]) {
    int n = argc > 1 ? atoi(argv[1]) : 5000;
    char *tipe = argc > 2 ? argv[2] : "random";
    int *data = malloc(n * sizeof(int)), *bantu = malloc(n * sizeof(int));

    if (strcmp(tipe, "sorted") == 0) for (int i = 0; i < n; i++) data[i] = i + 1;
    else if (strcmp(tipe, "reversed") == 0) for (int i = 0; i < n; i++) data[i] = n - i;
    else for (int i = 0; i < n; i++) data[i] = rand();

    clock_t mulai = clock();
    merge_sort(data, bantu, 0, n - 1);
    double ms = (double)(clock() - mulai) / CLOCKS_PER_SEC * 1000;

    struct rusage r;
    getrusage(RUSAGE_SELF, &r);
    printf("%d %.2f %ld\n", n, ms, r.ru_maxrss);
    free(data); free(bantu);
    return 0;
}

