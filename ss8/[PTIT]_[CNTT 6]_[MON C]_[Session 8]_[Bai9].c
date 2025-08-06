#include <stdio.h>

int main() {
    int numArray[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 1, 1};
    int size = sizeof(numArray) / sizeof(numArray[0]);
    int maxCount=0;
    int mostAppeared;

    for (int i = 0; i < size; i++) {
        int count;
        for (int j = 0; j < size; j++) {
            if (numArray[i] == numArray[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostAppeared = numArray[i];
        }
    }
    printf("phan tu xuat hien nhieu nhat la %d",mostAppeared);
    return 0;
}
