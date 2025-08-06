#include <stdio.h>

int main() {
    int Array[]={1, 2, 3, 4, 5, 6, 7, 8, 9, 9, 1};
    int size = sizeof(Array) / sizeof(Array[0]);
    int count[size];
    int tick[size];
    for (int i = 0; i < size; i++) {
        count[i] = 0;
        tick[i]=0;
    }

    for (int i=0; i<size; i++) {
        if (tick[i]==1) continue;
        for (int j=0; j<size; j++) {
            if (Array[i]==Array[j]) {
                count[i]++;
                tick[j]=1;
            }
        }
    }
    int maxCount=0;
    for (int i = 0; i < size; i++) {
        if (count[i] > maxCount) {
            maxCount = count[i];
        }
    }
    printf ("cac phan tu xuat hien nhieu nhat %d lan",maxCount);
    for (int i = 0; i < size; i++) {
        if (count[i]==maxCount) {
            printf(" %d  ",Array[i]);
        }
    }
    printf ("\n");
    return 0;
}