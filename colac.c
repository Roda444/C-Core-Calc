#include <stdio.h>
#include <cs50.h>
        int main(void){
    char G = get_char("G.? : ");
    if(G=='+'){
    int G1 = get_int("G1. :");
    int G2 = get_int("G2. :");
    printf(" = %i\n" ,G1 + G2);
    }
        else if(G=='-'){
        int G1 = get_int("G1. :");
        int G2 = get_int("G2. :");
        printf(" = %i\n" ,G1 - G2);
    }
     else if(G=='/'){
            int G1 = get_int("G1. :");
            int G2 = get_int("G2. :");
            printf(" = %i\n" ,G1 / G2);
    }
                else if(G=='x'|| G=='*'){
                int G1 = get_int("G1. :");
                int G2 = get_int("G2. :");
                printf(" = %i\n" ,G1 * G2);
    }
}


