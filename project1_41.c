#include <stdio.h>

int main(void)
{
    int n1, n2, n3;

    printf("Please enter three numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    printf("Your numbers forward:\n");
    printf("%10d\n", n1);
    printf("%10d\n", n2);
    printf("%10d\n", n3);

    printf("Your numbers reversed:\n");
    printf("%10d\n", n3);
    printf("%10d\n", n2);
    printf("%10d\n", n1);

    return 0;
}
