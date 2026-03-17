//4 feb 2026
//C Program to Find LCM of Two Numbers
/*#include<iostream>
using namespace std;
int gcd_find(int a,int b){
    if(b==0){
        return a;
    }
    else{
        return (b,a%b);
    }
}
int main(){
    int a,b;
    cout<<"enter two numbers:"<<endl;
    cin>>a>>b;
    int gcd=gcd_find(a,b);
    int lcm=(a*b)/gcd;
    cout<<"LCM OF GIVEN NUMBERS IS:"<<lcm<<endl;
    return 0;
    
}*/

//C Program to Check Whether a Number Can Be Express as Sum of Two Prime Numbers
/*#include<iostream>
using namespace std;
int primesum(int n){
    int count=0;
    for(int i=1;i<=n;i++){
        if()
    }
}
int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;

}*/

//C Program to Add or Concatenate Two Strings

/*#include<iostream>
using namespace std;
int main(){
    string firstname , lastname;
    cout<<"enter the first name "<<endl;
    cin>>firstname;
    cout<<"enter the last name"<<endl;
    cin>>lastname;
    string fullname=firstname+lastname;
    cout<<"\nFull name is:"<<fullname;
    return 0;
}*/

//fixed the values
/*#include <iostream>
#include <cstdio>
#include <iomanip>
using namespace std;

int main() {
    // Complete the code.
   long int  a;
    long b;
    char c;
    float d;
    double e;
    cin>>a>>b>>c>>d>>e;
    cout<<a<<endl<<b<<endl<<c<<endl<<fixed<<setprecision(3)<<d<<endl<<fixed<<setprecision(9)<<e<<endl;
    return 0;
}*/

/*#include<iostream>
using namespace std;
int main(){
    float a=10.33;
    void *ptr=&a;
   /* for(int i=0;i<5;i++) {
        cin>>ptr[i];
    }
    for(int i=0;i<5;i++) {
        cout<<ptr[i];
    }
   cout<<*(float*)ptr;

}*/

//structure into structure using pointer
/*#include<iostream>
using namespace std;
struct date
{
    int day;
   string  month;
   int year;

};
struct details
{
    int roll_no;
    string name;
   struct date dob;
};
int main(){
    struct details s1;
      cin>>s1.roll_no;
      cin>>s1.dob.day;
     //cin.ignore();  //use for string/char input
      fflush(stdin);  //use for string/char input
      getline(cin,s1.name);  //this is we use when we use string data type
     // cin.getline(s1.name,30);   #this is use when we use char data type
      cout<<s1.roll_no<<endl;
      cout<<s1.dob.day<<endl;
      cout<<s1.name;
      return 0;
}*/

//double pointers [method 1]
// #include<iostream>
// using namespace std;

// struct date
// {
//     int day;
//    string  month;
//    int year;

// };
// struct details
// {
//     int roll_no;
//     string name;
//    struct date *dob;
// };

// int main()
//  {
//      struct details s,*ptr=&s;
//      ptr->dob->day=3;
//      cin>>ptr->roll_no;
//      cout<<ptr->dob->day<<endl;
//      cout<<ptr->roll_no;
//     return 0;

// }

//method[2]
// #include<iostream>
// using namespace std;


// struct details
// {
//     int roll_no;
//     string name;
//    struct date
// {
//     int day;
//    string  month;
//    int year;

// }*dob;
// };

// int main()
// {
//     struct details s,*ptr=&s;
//     cin>>ptr->dob->day;
//     cin>>ptr->roll_no;
//     cout<<ptr->dob->day<<endl;
//     cout<<ptr->roll_no;
//     return 0;

// }

//prachi's problem
// #include<iostream>
// using namespace std;

// struct date
// {
//     int day;
//    string  month;
//  //  int year;
//     int *dob=&day;
//     string *f=&month;
// };
// struct details
// {
//     int roll_no;
//     string name;
//    struct date *dob;
// };

// int main()
//  {
//      struct details s,*ptr=&s;
//      ptr->dob->day=3;
//      cin>>ptr->roll_no;
//      fflush(stdin);
//      getline(cin,ptr->dob->month);
//      cout<<ptr->dob->day<<endl;
//      cout<<ptr->roll_no;
//      cout<<ptr->dob->month;
//      return 0;

// }
#include<iostream>
using namespace std;

struct details
{
    int roll;
    string name;
    struct date
    {
        int day;
        int year;
    }*dob;
};

int main()
{
    struct details s,*ptr=&s;
    ptr->dob->day=9;
    ptr->roll=101;
    cout<<ptr->dob->day<<" "<<ptr->roll;
    return 0;
}




