#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void bubbleSort(int arr[], int n) {
  for (int q = 0; q < n - 1; q++) {
      for (int w = 0; w < n - q - 1; w++) {
            if (arr[w] > arr[w + 1]) {
                int temp = arr [w];
                arr[w] = arr[w + 1];
                arr[w + 1] = temp;
            }
        }
    }   
}

void insertion_sort(int arr[], int n) {
    for (int i = i; i < n; i++) {
        int key = arr[i];
        int j;

        for (j = i - 1; j >= 0 && arr[j] > key; j--) {
            arr[j + 1] = arr[j];
        }
        arr[j + 1] = key;
    }

}

void selection_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_pos = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_pos]) {
                min_pos = j;
            }
        }

        if (min_pos != i) {
            int temp = arr[i];
            arr[i] = arr[min_pos];
            arr[min_pos] = temp;
        }
    }
}

int main() {
    int ukuran[] = {1000, 2000, 5000};

    for (int k = 0; k < 3; k++) {
        int n = ukuran[k]; int asli[n]; int arr[n];
        clock_t mulai; double waktu;
        unsigned long memori;

        for (int i = 0; i < n; i++) {
            asli [i] = rand() % 10000;
        }

        printf("Jumlah Data: %d\n", n);
        
        for (int i = 0; i < n; i++) arr[i] = asli[i];
        mulai = clock();
        bubbleSort(arr, n);
        waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC;
        memori = sizeof(arr) + 4 * sizeof(int) + sizeof(mulai) + sizeof(waktu);
        printf("[Bubble Sort] Waktu: %f detik | Memori: %lu byte\n", waktu, memori);

        for (int i = 0; i < n; i++) arr[i] = asli[i];
        mulai = clock();
        insertion_sort(arr, n);
        waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC;
        memori = sizeof(arr) + 4 * sizeof(int) + sizeof(mulai) + sizeof(waktu);
        printf("[Insertion Sort] Waktu: %f detik | Memori; %lu byte\n", waktu, memori);

        for (int i = 0; i < n; i++) arr[i] = asli[i];
        mulai = clock();
        selection_sort(arr, n);
        waktu = (double)(clock() - mulai) / CLOCKS_PER_SEC;
        memori = sizeof(arr) + 5 * sizeof(int) + sizeof(mulai) + sizeof(waktu);
        printf("[Selection Sort] Waktu; %f detik | Memori: %lu byte\n\n", waktu, memori);
    }
    
    return 0;
}
