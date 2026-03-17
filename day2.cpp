/*#include<iostream>
using namespace std;

int main(){
    cout<<"line:"<< __LINE__ ;
    return 0;

}*/

/*#include <iostream>
using namespace std;

int main() {
    cout << "File: " << __FILE__ << endl;
    cout << "Line: " << __LINE__ << endl;
    cout << "Date: " << __DATE__ << endl;
    cout << "Time: " << __TIME__ << endl;
    return 0;
}*/

//1. pythagorean triple
/*#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter the numbers"<<endl;
    cin>>a>>b>>c;
    if(a*a==(b*b+c*c)){
        cout<<"yes"<<endl;

    }
    else if(b*b==(a*a+c*c)){
        cout<<"yes"<<endl;
    }
    else if(c*c==(a*a+b*b)){
        cout<<"yes"<<endl;
    }
    else{
        cout<<"no"<<endl;
    }
    return 0;

}*/
//2. add powers of the numbers
/*#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int n;
    int count=0;
    cout<<"enter the input number"<<endl;
    cin>>n;
   
        for(int j=n;j>=1;j--){
            count=count+pow(j,n);
        }
        cout<<count;
        return 0;

}*/

//3.add power
/*#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int n;
    cout<<"enter the number "<<endl;
    cin>>n;
    int sum=0;
    for(int i=n;i>=1;i--){
        sum=sum+pow(i,i);

        }
        cout<<sum<<endl;
        return 0;
    }*/
//4.second largest
/*#include<iostream>
using namespace std;
int main(){
    int n=-9999,x,b=-9999;
     x=-9999;
    cout<<"enter the input numbers"<<endl;
    while(n!=-1){
        cin>>n;
        if(n>x){
            b=x;
            x=n;
        }
        else if(n>b){
            b=n;
        }
        
        }

        cout<<"largest is"<<x<<endl;
        cout<<"second largest is"<<b;
        return 0;
    

}*/
//addition of edges number
/*#include<iostream>
using namespace std;
int main(){
    int n, b,c;
    cout<<"enter the the number"<<endl;
    cin>>n>>b;
    while(c!=-1){
        cout<<n+b<<endl;
        cin>>c;
        n=b;
        b=c;
}
return 0;
}*/

//numbers
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++ ){
            cout<<j%10;
        }
        cout<<endl;
    }
    return 0;
}*/

//palindrom number
/*#include<iostream>
using namespace std;
int chk_palindrom(int n){
    int r,num,rev=0;
    r=n;
    while(n>0){
        num=n%10;
        rev=rev*10+num;
        n=n/10;

   }
    if(r==rev){
        return 1;
    }
    else{
        return 0;
    }



}
int main(){
    int n;
    cout<<"enter the number "<<endl;
    cin>>n;
   int i= chk_palindrom(n);
   if(i==1){
    cout<<"yes";
   }
   else{
    cout<<"no";
   }
  return 0;
    
}*/

//combination formula=n!/n-r!r!
/*#include<iostream>
using namespace std;
int factorial(int n){
    int fact=1;
    for(int i=n;i>=1;i--){
        fact=fact*i;
    }
    return fact;
}
int main(){
    int a,b;
    cout<<"enter the numbers"<<endl;
    cin>>a>>b;
    int r=a-b;
    int x=factorial(a);
    int y=factorial(r);
    int z=factorial(b);
    int comb=x/(y*z);
    cout<<comb;
    return 0;

    
}*/

//find the missing number form the sequence
/*#include<iostream>
using namespace std;
int main()
{
    int n,a;
    cout<<"enter the number"<<endl;
    cin>>n;
    int idealsum=(n*(n+1))/2;
    int sum=0;
    cout<<"enter "<<n-1<<"numbers:"<<endl;
    for(int i=1;i<n;i++){
        cin>>a;
        sum=sum+a;
    }
    int miss=idealsum-sum;
    cout<<"missing number is:"<<miss<<endl;
    return 0;

    
}*/

//find the factorial into the given range
/*#include<iostream>
using namespace std;
int main(){
    int n,m,count=0,fact=1;
    int i=1;
    cout<<"enter the starting range and ending range"<<endl;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        if(fact>=n&&fact<=m){
            count++;
        }
        fact = fact*i;
        
    }
   while(fact<=m){
    if(fact>=n){
        count++;
    }
    i++;
    fact = fact*i;
   }
   cout<<count<<endl;
   return 0;
}*/

//neon number
/*#include<iostream>
using namespace std;
int neon(int n){
    int a,b=0,c,d=0,x;
    a=n*n;
    x=a;
    while(a>0){
        c=a%10;
        d=d+c;
        a=a/10;
    }
    if(n==d){
        return 1;
    }
    else{
        return 0;
    }

}
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    int i=neon(n);
    if(i==1){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;
}*/

//spi number
/*#include<iostream>
using namespace std;
int sum(int n){
     int a,b,c=0;
     a=n;
     while(n>0){
        b=n%10;
        c=c+b;
        n=n/10;
 }
 if(a==c){
    return 1;
 }
 else{
    return 0;
 }}
 int multi(int n){
    int a,b,c=0;
    a=n;
    while(n>0){
        b=n%10;
        c=c*b;
        n=n/10;
    }
    if(a==c){
        return 1;
    }
    else{
        return 0;
    }
 }

int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    int x=sum(n);
    int y=multi(n);
    if(x==y){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;

     
}*/


//combination 123 ?
/*#include<iostream>
using namespace std;
int main(){
    int a[3]={1,2,3},k,n=3,num;
    int i;
    for(i=0;i<3;i++){
        k=0;
        num=((((a[k]*10)+a[k+1])*10))
    }
   
    return 0;
}*/

// single digit automorphic number
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    int b=n*n;
    int c=b%10;
    if(c==n){
        cout<<"yes"<<endl;
    } 
    else{
        cout<<"not"<<endl;
    }
  return 0;

    
}*/

//automorphic number multiple digits
/*#include<iostream>
using namespace std;
int ans(int n,int b){
    while(n){
      if(n%10!=b%10){
      return false;}
      n=n/10;
      b=b/10;

    }
      return true;
}
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    int b=n*n;
    int i=ans(n,b);
    if(i==true){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;
  }*/


//date 5-02-2026
//strong number
/*#include<iostream>
using namespace std;
int fact_sum(int n){
    int fact, c,d=0;
    while(n){
        c=n%10;
        fact=1;
        for(int i=c;i>=1;i--){
            fact=fact*i;
        }
        d=d+fact;
        n=n/10;

    }
    return d;
}
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    int i=fact_sum(n);
    if(i==n){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;
}*/

//happy numbers ?
/*#include<iostream>
using namespace std; //if we devide our code into moduls then our code is easy to modify and debugging
int ishappy(int n){
    int a,b,c=0;
    while(n){
        b=0;
        a=n%10;
        b=a*a;
        c=c+b;
        n=n/10;
        if(c==1){
            return 1;
        }
        else if(c==4){
           return 4;
        }
        }
        return (ishappy(c));
}
int main(){
    int n;
    cout<<" enter the number "<<endl;
    cin>>n;
    int i=ishappy(n);
    if(i==1){
        cout<<"yes this is happy number";
    }
    else{
        cout<<"no not a happy number";
    }
    return 0;
}*/

//happy number (Part-2)
/*#include<iostream>
using namespace std;
int square(int n){
    int b=0,c;
    while(n){
        c=n%10;
        b=b+c*c;
        n=n/10;
    }
    return b;
}
int main(){
    int n,slow,fast;
    cout<<"enter your number"<<endl;
    cin>>n;
    slow=n;
    fast=n;
    do{
        slow=square(slow);
        fast=square(square(fast));

    }while(slow!=fast);
    if(slow==fast&&slow==1){
      cout<<"yes happy number"<<endl;
    }
    else{
        cout<<"not a happy number"<<endl;
    }
    return 0;
}*/

//bouncy numbers
/*#include<iostream>
using namespace std;
int is_bouncy(int n){
    int decrese=0,increse=0,last,secondlast,temp;
    while(n>=10){
        last=n%10;
        n=n/10;
        //temp=n;
        secondlast=n%10;
        if(last<secondlast){
            decrese++;
        }
        else if(last>secondlast){
            increse++;
        }

    }
    if(decrese>0 && increse>0){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    int n;
    cout<<"enter the number";
    cin>>n;
    int x=is_bouncy(n);
    if(x==1){
        cout<<"yes bouncy number";
    }
    else{
        cout<<"no not a bouncy number";
    }
    return 0;
}*/

//A Disarium number is a number where the sum of its digits raised to the power of their positions equals the number itself
/*#include<iostream>
#include<cmath>
#include<math.h>
using namespace std;
int length(int n){
    int a,b=0;
    while(n>0){
        a=n%10;
        b++;
        n=n/10;

    }

    return b;
}
int check(int n){
    int b,sum=0;
    int count=length(n);
    while(n){
        b=n%10;
        sum+= round(pow(b,count));
        count--;
        n/=10;
        
    }
    return sum;

}
int main(){
    int n;
    cout<<"Enter the number"<<endl;
    cin>>n;
    int i=check(n);
    if(i==n){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;

}*/

//A Kaprekar number (sometimes spelled Kaprikar, but the correct name is Kaprekar, after D. R. Kaprekar) is a number with a special property involving its square
/*#include<iostream>
#include<math.h>
using namespace std;
int length(int n){
    int digit=0,b;
    while(n){
        b=n%10;
        digit++;
        n=n/10;
        }
       // cout<<digit;
        return digit;
}
int is_check(int n){
    int len=length(n),sum=0,b=n*n;
    //double c=pow(10,len);
    int a;
    a=b% ((int)round(pow(10,len)));
    
    b=b/((int)round(pow(10,len)));
    sum+=a+b;
    
    return sum;

}
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    int i=is_check(n);
    if(i==n){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;

}*/

//2-D ARRAY
//matrix
//digonal, tridigonal, upperbound, lowerbound,unit matrix,null matrix
//upper bound
/*#include<iostream>
using namespace std;
int main(){
    int mat[3][3]={1,1,1,0,0,1,0,0,2},count=1;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
  for(int i=0;i<3;i++){
     for(int j=0;j<3;j++){
        if(i>j){
            if(mat[i][j]!=0){
                count=0;
            }
        }

     }}
     cout<<count;
     if(count){
        cout<<"yes";
     }
     else{
        cout<<"no";
     }



    return 0;
}*/
//lower bounded
/*#include<iostream>
using namespace std;
int main(){
    int mat[3][3]={1,1,1,0,0,1,0,0,2},count=1;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
  for(int i=0;i<3;i++){
     for(int j=0;j<3;j++){
        if(j>i){
            if(mat[i][j]!=0){
                count=0;
            }
        }

     }}
     cout<<count;
     if(count){
        cout<<"yes";
     }
     else{
        cout<<"no";
     }



    return 0;
}*/

//digonal
/*#include<iostream>
using namespace std;
int main(){
    int mat[3][3],count=1,sum=1;
    cout<<"enter your matrix"<<endl;
     for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>mat[i][j];
    
}}
 for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i==j){
                if(mat[i][j]!=0){
                    count=0;
                }
            }
            else if(i>j){
                if(mat[i][j]!=0){
                    sum=0;
                }}
                else if(j>i){
                    if(mat[i][j]!=0){
                        sum=0;
                    }
                }

            
        }}
        if(count==0&&sum==1){
            cout<<"yes it is digonal matrix";
        }
        else{
            cout<<"no it is not a digonal matrix";
        }
        return 0;
    }*/

    //tridigonal
   /* #include<iostream>
    using namespace std;
    int main(){
        int a[4][4] ,oflag=1,lflag=1,count=1;
        cout<<"enter your matrix"<<endl;
           for(int i=0;i<4;i++){
            for(int j=0;j<4;j++){
                cin>>a[i][j];}}
        for(int i=0;i<4;i++){
            for(int j=0;j<4;j++){
                if(i==j){
                    if(a[i][j]==0){
                        oflag=0;
                    }
                }
                else if((j==i+1)||(i==j+1)){
                    if(a[i][j]==0){
                        lflag=0;
                    }
                }
                else{
                    if(a[i][j]!=0){
                        count=0;
                    }
                }
            }
        }
        if(lflag==oflag==count==1){
            cout<<"yes tridigonal"<<endl;
        }
        else{
            cout<<"no not a tridigonal matrix"<<endl;
        }
        return 0;

    }*/
   //null matrix
   /*#include<iostream>
   using namespace std;
   int main(){
    int a[3][3], count=1;
    cout<<"enter the matrix"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(a[i][j]!=0){
                count=0;
            }
        }
    }
    if(count){
        cout<<"yes null matrix"<<endl;
    }
    else{
        cout<<"not a null matrix"<<endl;
    }
    return 0;
   }*/

   //unit matrix
   /*#include<iostream>
   using namespace std;
   int main(){
    int mat[3][3],flag=1,count=1;
    cout<<"enter your input "<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>mat[i][j];
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i==j){
                if(mat[i][j]!=1){
                    flag=0;
                }
            }
            else if(i>j||j>i){
                if(mat[i][j]!=0){
                    count=0;
                }
            }
}}
if(flag==1&&count==1){
    cout<<"yes"<<endl;
}
else{
    cout<<"no"<<endl;
}
return 0;}*/

//check for each type of matrix
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number of row and column"<<endl;
    cin>>n;
    int mat[n][n],flag=1,count=1;
    cout<<"enter your input matrix"<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            //digonal matrix & unit matrix
            if(i==j){

            }
        }
    }
}*/

//orthogonal matrix
/*#include<iostream>
using namespace std;
int main(){
    int mat[3][3];

}*/





    




