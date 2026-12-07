#include <stdio.h>
#include <math.h>
int main() {
    float u, a, t, b, c, p,V,S,T,H;
    printf("value of u:");
    scanf("%f",&u);
    printf("value of a:");
    scanf("%f",&a);
    printf("value of t:");
    scanf("%f",&t);
    V=u+a*t;
    S=u*t+0.5*a*t*t;
    printf("\nV=u+a*t= %.2f\n", V);
    printf("S=u*t+0.5*a*t*t= %.2f\n", S);
    printf("\nvalue of a:");
    scanf("%f",&a);
    printf("value of b:");
    scanf("%f",&b);
    printf("value of c:");
    scanf("%f",&c);
    T=2*a+sqrt(b)+9*c;
    printf("\nT=2*a+sqrt(b)+9*c= %.2f\n", T);
    printf("\nvalue of b:");
    scanf("%f",&b);
    printf("value of p:");
    scanf("%f",&p);
    H=sqrt(b*b+p*p);
    printf("\nH = sqrt(b*b+p*p)= %.2f\n", H);
    return 0;
}
