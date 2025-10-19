#include<stdio.h>
#include<stdlib.h>

//迭代法求斐波那契数列
long long fibonacci_nth(int n) {
    if (n==0) return 0; 
    if (n==1) return 1;
    long long a=0,b=1,c;
    for (int i=2;i<=n;i++) {
        c=a+b;
        a=b;
        b=c;
    }
    return b;
}
//输出前n项
void fibonacci_sequence(int n) {
    long long a=0,b=1,c;
    int count=0;
    if (n==1)
        printf("%d %d ", a,b);
        count++;
    if (n>=2)
        printf("%d %d ", a,b);
        count++;
    for (int i=2;count<=n;i++) {
        c=a+b;
        a=b;
        b=c;
        printf("%d ", c);
        count++;
        //换行
        if (count% 8 == 0){
        printf("\n");
        }
    }
    
}
//前n项和
long long fibonacci_sum(int n){
long long sum=0;
if (n==1) return 1;
if (n>=2)  sum = fibonacci_nth(n+2)-1;
return sum;
}

int main() {
int n ;
printf("请输入一个整数n(0<=n<=90)\n");
scanf("%d",&n);
if (n<0) printf("Error\n");
if (n>90) 
    {
    printf("Error\n");
}else{
    
    printf("1.第%d项为:%d\n ",n,fibonacci_nth(n));
    printf("2.前%d项为： ",n);  
    fibonacci_sequence(n);
    printf("\n");
    printf("3.斐波那契数列前%d项和为:%d\n",n,fibonacci_sum(n));
    }
    return 0;
}