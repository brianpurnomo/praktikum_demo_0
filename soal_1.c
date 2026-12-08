#include <stdio.h>

int main() {
    double x1;
    double x2;
    double y1;
    double y2;

    scanf("%lf %lf\n", &x1, &y1);
    scanf("%lf %lf", &x2, &y2);

   double M = (y2-y1)/(x2-x1);

   printf((x1 == x2) ? "Gradien garis: tidak terdefinisi" : "Gradien garis: %.2lf", M);

   return 0;

}