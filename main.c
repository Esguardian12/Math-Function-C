#include <stdio.h>
#include <math.h>

int main(){

    int x = 2;
    float y = 3.14;
    float z = 3.99;

    int a = -3;
    float b = 3;
    float c = 45;
    float d = 45;
    float e = 45;

    //x = sqrt(x);
    //x= pow(x, 4);
    //x = round(x);
    x = ceil(y);
    z = floor(x);

    a = abs(a);
    b = log(b);
    c = sin(c);
    d = sin(d);
    d = cos(d);
    e = tan(e);

    printf("%d\n", x);
    printf("%f\n", y);
    printf("%f\n", x);

    printf("%d\n", a);
    printf("%f\n", b);
    printf("%f\n", c);
    printf("%f\n", d);
    printf("%f\n", e);

    return 0;

}