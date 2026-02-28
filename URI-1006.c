#include <stdio.h>
int main()
{
    double A, B, C, Media;
    scanf("%lf%lf%lf", &A, &B, &C);
    Media = (A/10 * 2) + (B/10 * 3) + (C/10 * 5);
    printf("MEDIA = %.1lf\n", Media);
    return 0;
}
