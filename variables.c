#include <stdio.h>
#include <stdbool.h> //Required to use the booleans

//Variable - a reusable container for a value.

// Function Prototypes fso main know that the these functions exists
void var_int();
void var_double();
void var_float();
void var_char();
void var_string();
void var_boolean();


int main(){

    var_int();
    printf("\n");

    var_float();
    printf("\n");

    var_double();
    printf("\n");
    
    var_char();
    printf("\n");

    var_string();
    printf("\n");

    var_boolean();
    printf("\n");


    return 0;
}


void var_int(){
    int age = 20;
    int year = 2026;
    int quantity = 4;

    printf("You are %d years old\n",age);
    printf("The Year is %d\n",year);
    printf("You have ordered %d products in total\n",quantity);
}
void var_float(){
    // Only 6-7 values Doubles store more
    float gpa = 2.5;
    float price = 19.99;
    float temperature = -10.1;


    printf("Your gpa is %f\n",gpa);
    printf("The prce is %2f\n",price);
    printf("The Temp is %f\n",temperature);
}

void var_double(){
    double pi = 3.14159265358979;
    printf("The values of pi: %.15lf\n",pi);
}

void var_char(){
    char grade = 'A';
    char symbol = '!';

    printf("This is a my Grade: %c\n",grade);
    printf("This is a symbol: %c \n",symbol);
}

void var_string(){
    // In C there ae no Strings or they are technically an array of Char

    char name[] = "Here is an example of an array of Charaters in C";
    printf("Printing Arra of Char: \n");
    printf("- %s",name);

}

void var_boolean(){
    bool isOnline = true;
    bool isGay = false;

    if (isOnline){
        printf("You are online\n");
    } else {
        printf("You are offline\n");
    }

    if (isGay){
        printf("That is Nice 💯😊");
    } else {
        printf("So Why are you gay?");
    }

}