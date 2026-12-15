#include <stdio.h>

char Grades[] = "ABCDF";
int grade(int n){
    switch(n/10){ 
        case 10:
        case 9:
            return 0;
        break;
        case 8:
            return 1;
        break;
        case 7:
            return 2;
        break;
        case 6:
            return 3;
        break;
        default:
            return 4;
    }
}

int main(){
    int n;
    printf("請輸⼊分數:");
    scanf(" %d",&n);

    printf("你的等第是: %c",Grades[grade(n)]);

    return 0;
}