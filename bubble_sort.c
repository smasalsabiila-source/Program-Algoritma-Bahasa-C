#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <sys/resource.h>

int main(int argc, char *argv[]) {
    int n = argc > 1 ? atoi(argv[1]) : 5000;
    char *tipe = argc > 2 ? argv[2] : "random";
    int *data = malloc(n * sizeof(int));

    if (strcmp(tipe, "sorted") == 0)
        for (int i = 0; i < n; i++) data[i] = i + 1;
    else if (strcmp(tipe, "reversed") == 0)
        for (int i = 0; i < n; i++) data[i] = n - i;
    else {
        for (int i = 0; i < n; i++) data[i] = rand();
    }

    clock_t mulai = clock();
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (data[j] > data[j + 1]) {
                int temp = data[j]; data[j] = data[j + 1]; data[j + 1] = temp;
            }
    double ms = (double)(clock() - mulai) / CLOCKS_PER_SEC * 1000;

    struct rusage r;
    getrusage(RUSAGE_SELF, &r);
    printf("%d %.2f %ld\n", n, ms, r.ru_maxrss);
    free(data);
    return 0;
}
