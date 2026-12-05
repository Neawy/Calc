#include <stdio.h>

int main(){
    float A;
    printf("Enter A: ");
    if(scanf("%f", &A) != 1) {
    printf("Error: Not a number!\n");
    return 1;
}

    else if (A > 0){
 printf("positive");
    }
    else if (A < 0){
        printf("Negative");
    }
else{
    printf("0");
}
return 0;
}
