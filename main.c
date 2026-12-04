#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];

       scanf("%d", &data[0]);
    for (i = 1; i < NUM; i++) {
        scanf(",%d", &data[i]);
    }

    printf("%d\n", data[NUM - 1]);

    return 0;
}