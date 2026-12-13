
#include <stdio.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <sys/resource.h>

int selection_sort(int arr[], int length) {
    for (int i = 0; i < length - 1; i++) {
        int min_pos = i;
        for (int j = i + 1; j < length; j++) {
            if (arr[j] < arr[min_pos]) {
                min_pos = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min_pos];
        arr[min_pos] = temp;
    }
    return 0;
}

int main () {
    int ukuran[] = {5000, 10000, 20000};

    for (int k = 0; k < 3; k++) {
        int length = ukuran[k];
        int arr[length];

        for (int i = 0; i < length; i++) {
            arr[i] = rand() % 10000;
        }

        clock_t start = clock(); // waktu eksekusi
        selection_sort(arr, length);
        double waktu = (double)(clock() - start) / CLOCKS_PER_SEC;

        struct rusage usage; // memori
        getrusage(RUSAGE_SELF, &usage);

        printf("JUmlah Data: %d\n", length);
        printf("Waktu eksekusi: %f detik\n", waktu);
        printf("Memori: %ld KB\n\n", usage.ru_maxrss);
    }

    return 0;
}
