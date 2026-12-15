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

int get_grade(int i){
    int n;
    printf("請輸⼊第 %d 位學⽣的分數:",i);
    scanf(" %d",&n);
    while ( n<0 || n>100){
        printf("分數必須介於 0 到 100,請重新輸⼊:");
        scanf(" %d",&n);
    }
    return n;
}

int main(){
    int N,n;
    int max=-1;
    int sum=0;
    int g[5]={0};
    printf("請輸⼊學⽣⼈數:");
    scanf(" %d",&N);

    for (int i=0;i<N;i++){
        n = get_grade(i+1);
        sum+=n;
        g[grade(n)]+=1;
        if (n>max){
            max=n;
        }
        printf("第 %d 位學⽣的等第是 %c\n",i+1,Grades[grade(n)]);

    }
    printf("-----------------------\n");
    printf("平均分數:%lf\n最高分:%d\n",(double)sum/N,max);

    for(int i= 0;i<5;i++){
        printf("%c:%d ⼈  ",Grades[i],g[i]);
    }

    return 0;
}