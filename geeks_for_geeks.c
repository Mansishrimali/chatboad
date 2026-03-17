//1. C Program to Generate Multiplication Table
/*#include<stdio.h>
int main(){
    int num,range;
    printf("enter the number ang range of table");
    scanf("%d%d",&num,&range);
    for(int i=1;i<=10;i++){
        int ans=num*i;
        printf("%d*%d\t=%d",num,i,ans);
        printf("\n");
    }
    return 0;
}*/

//2.C Program to Print Fibonacci Series
/*#include<stdio.h>
int main(){
    int n;
    printf("enter the numbers ");
    scanf("%d",&n);
    int first=0;
    int second=1;
    for(int i=1;i<=n;i++){
        int ans=first+second;
        printf("%d+ %d=%d",first,second,ans);
        if(i>1)
        first=i-1;
        else
        first=i;
        second=ans;
        printf("\n");
    }
    return 0;
}*/
//3.C Program to Check Prime Number By Creating a Function
/*#include<stdio.h>
void prime(int n){
     int count=0;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==2){
        printf("number is prime");
    }
    else{
        printf("number is not prime");
    }

}
int main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);
    prime(n);
    return 0;
}*/

//4.C Program to Display Prime Numbers Between Two Intervals Using Functions
/*#include<stdio.h>
void prime(int a,int b){
    
    printf("prime numbers are:\n");
    for(int i=a;i<=b;i++){
         int count=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count==2){
            printf("%d\t",i);
        }
    }

}
int main(){
    int a,b;
    printf("enter the range of numbers");
    scanf("%d %d",&a,&b);
    prime(a,b);
    return 0;
}*/

//5.C Program for Quadratic Equation Roots
/*#include<stdio.h>
#include<math.h>
void roots(int a,int b,int c){
    int d=b*b-(4*a*c);
    if(d==0){
        printf("roots are:");
        printf("r1=r2=-%d",b/(2*a));
    }
    else if(d>0){
        printf("root1:%d"
    }

}
int main(){
    int a,b,c;
    printf("enter the value of a,b,c");
    scanf("%d %d %d",&a,&b,&c);
    printf("Given equation is:");
    printf("%dx^2+%dx+%d",a,b,c);
    roots(a,b,c);
    return 0;
}*/

//6.C Program to Check Whether a Number Can Be Express as Sum of Two Prime Numbers
/*#include<stdio.h>
void sum_p(int n){
    for(int i=1;i<n;i++){
        int count=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count==2){

        }

    }
}
int main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);
    sum_p(n);
    return 0;
}*/

//7.C Program to Find the Sum of Natural Numbers using Recursion 
/*#include<stdio.h>
int sum(int n){
    if (n<=1)
       return n;
       else
       return n+ sum(n-1);

}
int main(){
    int n;
    printf("enter the number ");
    scanf("%d",&n);
    printf("sum is %d:",sum(n));
    return 0;

}*/

//8.C Program to Find the Sum of Natural Numbers using Recursion 
/*#include<stdio.h>
int factorial(int n){

}
int main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);
    printf("factoril is :",factorial(n));
    return 0;
}*/

/*#include <stdio.h>

int main() {
    printf("File: %s\n", __FILE__);
    printf("Line: %d\n", __LINE__);
    printf("Date: %s\n", __DATE__);
    printf("Time: %s\n", __TIME__);
    return 0;
}*/

//date - 4-2-26
//C Program to Find LCM of Two Numbers



