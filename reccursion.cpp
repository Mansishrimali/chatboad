//factorial--call stack
//india bics
// #include<iostream>
// using namespace std;
// int factorial(int x){
//     if(x==1){
//         return 1;
//     }
//     else return x*factorial(x-1);
// }
// int main(){
//     int n;
//     cout<<"enter the number"<<endl;
//     cin>>n;
//     cout<<endl;
//     cout<<factorial(n);
//     return 0;
// }
//-------------------------------------------------------------------------------------
//1.find the outpur
// #include<iostream>
// using namespace std;
// int fun(int x,int y){
//     if(x==0){
//         return y;
//     }
//     else
//     return fun(x-1,x+y);
// }
// int main(){
//     int x,y;
//     cout<<"enter the value of x and y:"<<endl;
//     cin>>x>>y;
//     cout<<fun(x,y);
// }
//------------------------------------------------------------------------------------
//2. find the output power
#include<iostream>
using namespace std;



//3. find the output --binary number print
// #include<iostream>
// using namespace std;
// void fun(int n){
//     if(n==0)
//         return ;
//     fun(n/2);
//     cout<<n%2;
// }
// int main(){
//     fun(5);
//     return 0;
// }
//---------------------------------------------------
//4.print first n natural numbers in forward direction using recursion.
// #include<iostream>
// using namespace std;
// void fun(int n){
//     if(n==0)
//        return;
//        fun(n-1);
//        cout<<n<<" ";

// }
// int main(){
//     int n;
//     cout<<"enter the number:"<<endl;
//     cin>>n;
//     fun(n);
//     return 0;
// }
//-------------------------------------------------------------
//5. print first n natural numbers in reverse direction uing recursion.
// #include<iostream>
// using namespace std;
// void fun(int n){
//     if(n>0)
//         cout<<n<<" ";
//        fun(n-1);
//        return;

// }
// int main(){
//     int n;
//     cout<<"enter the number:"<<endl;
//     cin>>n;
//     fun(n);
//     return 0;
// }
//--------------------------------------------------
//6.find out GCD of a number using recursion
// #include<iostream>
// using namespace std;
// int gcd_find(int a,int b){
//     if(b==0){
//         return a;
//     }
//     else{
//         return gcd_find(b,a%b);
//     }
// }
// int main(){
//     int a,b;
//     cout<<"enter two numbers:"<<endl;
//     cin>>a>>b;
//     int gcd=gcd_find(a,b);
//   cout<<"GCD OF GIVEN NUMBERS IS:"<<gcd<<endl;
//     return 0;
    
// }
//------------------------------------------------------------------------
//7. print fabonacci series
// #include<iostream>
//  using namespace std;
//  void fabonacci(int n,int a,int b){
   
//     if(n==0)
//        return ;
//       int ans=a+b;
//        cout<<a<<"+"<<b<<" "<<ans<<endl;
//        fabonacci(n-1,b,ans);

    
//  }
// int main(){
//     int n;
//      cout<<"enter the number :"<<endl;
//      cin>>n;
//      fabonacci(n,0,1);
//     return 0;
//  }
//---------------------------------------------------------------
//8.print the reverse array
// #include<iostream>
// using namespace std;
// void reverse(int arr[],int s,int l){
        
//        if(s==l){
//         return ;
//        }
//        swap(arr[s],arr[l]);
//        reverse(arr,s+1,l-1);
// }
// int main(){
//     int n;
//     cout<<"enter the number of elements"<<endl;
//     cin>>n;
//     int arr[n];
//     cout<<"enter the elements:"<<endl;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     reverse(arr,0,n-1);
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//   return 0;
// }
//-------------------------------------------------------------------------------------------
//Reverse a string
// #include<iostream>
// using namespace std;
// void swap(char a,char b){
//     char c=0;
//     c=a;
//     a=b;
//     b=c;
// }
// void reverse( string a,int s,int l){
        
//        if(s==l){
//         return ;
//        }
//        swap(a[s],a[l]);
//        reverse(a,s+1,l-1);
// }
// int main(){
//     string a;
//     cout<<"enter the string"<<endl;
//     getline(cin,a);
//     int l=a.length();
//     reverse(a,0,l-1);
//     cout<<a;
//   return 0;
// }
//--------------------------------------------------------------------
//tower of hanoi
#include<iostream>
using namespace std;
void hanoi(int n, char a,char b, char c){
  {
    if(n==1){
      cout<<"Move"<< n <<"disk from"<<a<<"to"<<c<<endl;
    }
        hanoi(n-1,a,c,b);  //source,helper,destination
        cout<<"Move"<< n <<"disk from"<<a<<"to"<<c<<endl;
        hanoi(n-1,b,a,c);
    
  }
}
int main(){
  int n;
  cout<<"enter the number of disk";
  cin>>n;
  hanoi(n,'A','B','C');
  return 0;
}

