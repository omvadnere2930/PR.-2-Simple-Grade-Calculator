#include <stdio.h>

int main() {
    int marks;
    printf("enter the marks = ");
    scanf("%d", &marks);
    
    if(marks >=90){
        printf("Your Grade is A.\nExcellent work!\nYou are eligible for next level.");
    }
    else if(marks >=80){
        printf("Your Grade is B.\nWell done.\nYou are eligible for next level.");
    }
    else if(marks >=70){
        printf("Your Grade is C.\nGood job.\nYou are eligible for next level.");
    }
    else if(marks >=60){
        printf("Your Grade is D.\nYou passed, but you could do better.\nYou are eligible for next level.");
    }
    else if(marks >=40){
        printf("Your Grade is E.\nYou failed, but you could do better.\nPlease try again next time.");
    }
    else{
        printf("Your Grade is F.\nSorry, you failed.\nPlease try again next time.");
    }
    
    
 

    return 0;
}