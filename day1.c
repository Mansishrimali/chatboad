
//1.question
/*#include<stdio.h>
int main(){
	int a,b,p,c;
	printf("Enter two number");
	p=scanf("%d%d%d",&a,&b,&c); //here p returns the scanf values 
	printf("\n a = %d b = %d  p = %d",a,b,p);
return 0;
}*/

//2. question

/*#include<stdio.h>
int main(){
    char str[10];
    scanf("%s", &str);
   // printf("%4s",str);//it prints string at list 4 width right aligned
   // printf("%.4s",str); //prints only max 4 char
    printf("%-4s",str);//it prints string at list 4 width left aligned
    return 0;
}*/

//3. question
/*#include<stdio.h>
int main(){
	char a;
	printf("Enter any char!");
	scanf("%c",&a); 
	a=a-('b'-'B');
	printf("%c",a);
return 0;
}*/

//4.operators
/*#include<stdio.h>
int main(){
	int a=50,b=6,x;
	x=a>b;     
	printf("\nX = %d ",x);
	x=a<b;     
	printf("\nX = %d ",x);
return 0;
}*/
//relational operator gives us 1 for true and 0 for false

//5.//Pre and Post increment
/*#include<stdio.h>
int main(){
	int a=5,x;
	x=++a;
	printf("\nX = %d \n A = %d ",x,a);
return 0;
}*/ //if we use ++a it will first increment the element and if we use a++ it will first store then increment
//6.logical and or operator
/*#include<stdio.h>
int main(){
	int a=0,b=0,x;
	x=++a&&++b;//++a||++b;
	printf("A = %d and B = %d",a,b);
	printf("\nx = %d",x);
return 0;
}*/

