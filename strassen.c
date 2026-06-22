#include <stdio.h>

int main()
{
    int a,b,c,d;
    int e,f,g,h;

    printf("Enter Matrix A (a b c d): ");
    scanf("%d%d%d%d",&a,&b,&c,&d);

    printf("Enter Matrix B (e f g h): ");
    scanf("%d%d%d%d",&e,&f,&g,&h);

    int m1=(a+d)*(e+h);
    int m2=(c+d)*e;
    int m3=a*(f-h);
    int m4=d*(g-e);
    int m5=(a+b)*h;
    int m6=(c-a)*(e+f);
    int m7=(b-d)*(g+h);

    int c00=m1+m4-m5+m7;
    int c01=m3+m5;
    int c10=m2+m4;
    int c11=m1+m3-m2+m6;

    printf("\nResult Matrix:\n");
    printf("%d %d\n",c00,c01);
    printf("%d %d\n",c10,c11);

    return 0;
}