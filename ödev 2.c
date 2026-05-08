// SORU 2
// Bir büyük bir küçük sýralama

#include <stdio.h>

void sirala(int dizi[], int n) {

    int i, j, temp;

    for(i = 0; i < n - 1; i++) {

        for(j = i + 1; j < n; j++) {

            if(dizi[i] < dizi[j]) {

                temp = dizi[i];
                dizi[i] = dizi[j];
                dizi[j] = temp;
            }
        }
    }
}

int main() {

    int dizi[] = {60,80,3,9,57,11};

    int n = 6;

    int yeni[6];

    int bas = 0;
    int son = n - 1;

    int index = 0;

    int i;

    sirala(dizi, n);

    while(bas <= son) {

        if(bas == son) {
            yeni[index++] = dizi[bas];
        }
        else {
            yeni[index++] = dizi[bas];
            yeni[index++] = dizi[son];
        }

        bas++;
        son--;
    }

    printf("Yeni Dizi:\n");

    for(i = 0; i < n; i++) {
        printf("%d ", yeni[i]);
    }

    return 0;
}
