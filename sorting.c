#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

// Bubble Sort
void bubble_sort(float arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                float temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

// Selection Sort
void selection_sort(float arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        int min_idx = i;
        for (int j = i+1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        float temp = arr[i];
        arr[i] = arr[min_idx];
        arr[min_idx] = temp;
    }
}

// Insertion Sort
void insertion_sort(float arr[], int n) {
    for (int i = 1; i < n; i++) {
        float key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

// Print array
void print_array(float arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2f ", arr[i]);
    }
    printf("\n");
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Penggunaan: %s <ukuran_array>\n", argv[0]);
        return 1;
    }

    int n = atoi(argv[1]);

    float *original = (float*) malloc(n * sizeof(float));
    float *temp = (float*) malloc(n * sizeof(float));

    srand(time(NULL));

    // Isi array dengan random
    for (int i = 0; i < n; i++) {
        original[i] = ((float)rand() / RAND_MAX) * 100.0;
    }

    clock_t start, end;

    // Bubble Sort
    memcpy(temp, original, n * sizeof(float));
    start = clock();
    bubble_sort(temp, n);
    end = clock();
    printf("Waktu Bubble Sort: %f detik\n", (double)(end - start) / CLOCKS_PER_SEC);

    // Selection Sort
    memcpy(temp, original, n * sizeof(float));
    start = clock();
    selection_sort(temp, n);
    end = clock();
    printf("Waktu Selection Sort: %f detik\n", (double)(end - start) / CLOCKS_PER_SEC);

    // Insertion Sort
    memcpy(temp, original, n * sizeof(float));
    start = clock();
    insertion_sort(temp, n);
    end = clock();
    printf("Waktu Insertion Sort: %f detik\n", (double)(end - start) / CLOCKS_PER_SEC);

    free(original);
    free(temp);

    return 0;
}