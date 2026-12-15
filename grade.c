#include <stdio.h>

char Grades[] = "ABCDF";
int grade(int n){
    if (n>=90){
        return 0;
    }else if (n>=80){
        return 1;
    }else if (n>=70){
        return 2;
    }else if (n>=60){
        return 3;
    }else{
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