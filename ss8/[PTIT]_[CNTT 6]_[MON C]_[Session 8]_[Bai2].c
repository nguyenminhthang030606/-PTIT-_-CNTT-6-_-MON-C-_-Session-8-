#include <stdio.h>

int main () {
    int numArray[]={1,2,3,4,5};
    int size = sizeof(numArray)/sizeof(numArray[0]);
    int x, found;
    printf ("so ban can tim la");
    scanf ("%d", &x);
    for(int i;i<size;i++) {
        if(numArray[i]==x) {
            printf ("vi tri phan tu trong mang la %d\n",i);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf ("vi tri khong ton tai");
    }
    return 0;
}