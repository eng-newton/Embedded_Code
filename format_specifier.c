#include <stdio.h>
int main(){
//  Format Specifiers are special tokens that begin with % followed by a character that specifies the data type
    int age = 20;
    float price = 19.99;
    double pi = 3.1415926535;
    char currency = '$';
    char name[]= "Newton Kamau";

    printf("%d\n",age);
    printf("%f\n",price);
    printf("%lf\n",pi);
    printf("%c\n",currency);
    printf("%s\n",name);

    return 0;
}