// SORU 1
// Insertion Sort ve Selection Sort süre karþýlaþtýrmasý

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 500

void insertionSort(int dizi[]) {
    int i, j, key;

    for(i = 1; i < SIZE; i++) {
        key = dizi[i];
        j = i - 1;

        while(j >= 0 && dizi[j] > key) {
            dizi[j + 1] = dizi[j];
            j--;
        }

        dizi[j + 1] = key;
    }
}

void selectionSort(int dizi[]) {
    int i, j, min, temp;

    for(i = 0; i < SIZE - 1; i++) {
        min = i;

        for(j = i + 1; j < SIZE; j++) {
            if(dizi[j] < dizi[min]) {
                min = j;
            }
        }

        temp = dizi[i];
        dizi[i] = dizi[min];
        dizi[min] = temp;
    }
}

int main() {

    int x[SIZE];
    int dizi1[SIZE];
    int dizi2[SIZE];

    int i;

    clock_t basla, bitir;

    double sure1, sure2;

    srand(time(NULL));

    for(i = 0; i < SIZE; i++) {
        x[i] = rand() % 1001;
        dizi1[i] = x[i];
        dizi2[i] = x[i];
    }

    basla = clock();
    insertionSort(dizi1);
    bitir = clock();

    sure1 = (double)(bitir - basla) / CLOCKS_PER_SEC;

    basla = clock();
    selectionSort(dizi2);
    bitir = clock();

    sure2 = (double)(bitir - basla) / CLOCKS_PER_SEC;

    printf("Insertion Sort Suresi: %f saniye\n", sure1);
    printf("Selection Sort Suresi: %f saniye\n", sure2);

    return 0;
}
