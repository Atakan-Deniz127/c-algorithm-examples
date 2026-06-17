#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 45;
    int y = 90;
    swap(&x, &y);
    printf("%d %d\n", x, y);
    return 0;
}
