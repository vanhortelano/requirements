#include <stdio.h>

int main(void)
{
    int n1, n2, n3, n4, n5, n6, n7, n8, n9, n10;

    printf("Please enter 10 numbers:\n");
    scanf("%d %d %d %d %d %d %d %d %d %d", &n1, &n2, &n3, &n4, &n5, &n6, &n7, &n8, &n9, &n10);

    printf("Your numbers are:\n");
    printf("%6d%6d\n", n1, n10);
    printf("%6d%6d\n", n2, n9);
    printf("%6d%6d\n", n3, n8);
    printf("%6d%6d\n", n4, n7);
    printf("%6d%6d\n", n5, n6);

    return 0;
}
