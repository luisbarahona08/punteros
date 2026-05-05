#include <stdio.h>
int main(int argc, char const *argv[]){
    int num=5, a;
    int *x;
    x = &num; // x se le asigna la dereccion de num
    a = *x; // a se le asigna el valor de x 
    printf("%p, %d\n", x, a);

    return 0;
}
