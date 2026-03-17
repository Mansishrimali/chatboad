//we can not assign the string only initialize //ctrl+z//
//string
/*#include<iostream>
#include<string.h>
using namespace std;
int main(){
 char arr[10];
 //gets(arr);
 scanf("(\n)",arr);
 puts(arr);
 return 0;   
}*/
//strlen,strupr,strlwr,strcpy,strrev,strcmp,strcat,strstr,strtok
/*#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char arr[14]={'m','a','n','\0'};
    char str[10];
    int len=strlen(arr);
    cout<<len<<endl;
    cout<<strrev(arr)<<endl;
    strcpy(str,arr);
    cout<<str<<endl;
    strcat(str,arr);
    cout<<str<<endl;
   cout<< strcmp(str,arr)<<endl;
   cout<<strupr(str)<<endl;
   cout<<strstr(strlwr(str),"nam")<<endl;
    char *token=strtok(str,"m");
//    char s[] = "one,two,three";
// char *token = strtok(str, ",");

while(token != NULL) {
    printf("%s ", token);
    token = strtok(NULL, ",");
}

}*/

//Problem 1) Create a character array, take input string from user and count number of valid spaces into that string. 
/*#include<iostream>
#include <cstring>
using namespace std;
int main(){
    char arr[50];
    cout<<"enter your string";
    cin.getline(arr,50);
    int count=0;
   for(int i=0;arr[i]!= '\0';i++){
           if(arr[i]==' '&&arr[i+1]!=' '){
            count++;
           }
}
cout<<"total space is:"<<count<<endl;
    return 0;

}*/


//Problem 2) Create a character array, take input string from user and count number of vowels into that string also replace ‘a’ with 1 ‘e’ with 2 ‘i’ with 3 ‘o’ with 4 ‘u’ with 5.
/*#include<iostream>
using namespace std;
int main(){
    char arr[50];
    cout<<"Enter the string"<<endl;
    cin.getline(arr,50);
    int count=0;
    for(int i=0;arr[i]!='\0';i++){
        if(arr[i]=='a'){
            count++;
            arr[i]='1';

        }
        else if(arr[i]=='e'){
            count++;
            arr[i]='2';
        }
        else if(arr[i]=='i'){
            count++;
            arr[i]='3';
        }
        else if(arr[i]=='o'){
            count++;
            arr[i]='4';
        }
        else if(arr[i]=='u'){
            count++;
            arr[i]='5';
        }
    }
    if(count){
        cout<<"vovels are:"<<count<<endl;
    }
    else{
        cout<<"no vovels are present"<<endl;
    }
    cout<<"your string is:"<<arr<<endl;
    return 0;
} */

//Problem 3) A Program to check if strings are rotations of each other or not Given a string s1 and a string s2, write a snippet to say whether s2 is a rotation of s1 using only one call to strstr routine?
/*#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char string1[50];
    char string2[50];
    cout<<"enter the first string"<<endl;
    cin.getline(string1,50);
    cout<<"enter the second string"<<endl;
    cin.getline(string2,50);
    char s3[50];
    strcpy(s3,string1);

    strcat(s3,string2);
    strstr(s3,string1);
    if(1){
        cout<<"yes"<<endl;
    }
    else{
        cout<<"no"<<endl;
    }
} */


//Problem 4) Create a character array, take input string, break that string into words and print in different lines with the length of each word.
/*#include<iostream>
#include<cstring>
using namespace std;
int  main()
{
    char arr[50];
    int count = 0;
    cout<<"enter your string"<<endl;
    cin.getline(arr, 50);
    char *token = strtok(arr, " ");
    while (token != NULL)
    {
        cout << strlen(token) << "   ";
        cout << token << endl;
        token = strtok(NULL, " ");
    }
    return 0;
}*/

//Create a program to check whether two strings are anagram or not. 
/*#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char arr[50];
    int freq[26]={0};
    cout<<"enter your string is"<<endl;
    cin.getline(arr,50);

    for(int i=0;arr[i]!='\0';i++){
       freq[arr[i]-'a']++;
    }
    for(int i=0;i<26;i++){
        cout<<char(i+'a')<<"-"<<freq[i]<<endl;
    }
    return 0;
}*/

// Problem 5) Create a program to check whether two strings are anagram or not. a word is arranging by latter worth to throw
/*#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char string1[50];
    char string2[50];
    cout<<"enter string1:"<<endl;
    cin.getline(string1,50);
    cout<<"enter string2:"<<endl;
    cin.getline(string2,50);
    int freq1[26]={0};
    int freq2[26]={0};
    for(int i=0;string1[i]!='\0';i++){
        freq1[string1[i]-'a']++;
    }
    for(int i=0;string2[i]!='\0';i++){
        freq2[string2[i]-'a']++;
    }
    int count=1;
    for(int i=0;i<26;i++){
        if(freq1[i]!=freq2[i]){
            count=0;
        }
    }
    if(count){
        cout<<"yes"<<endl;
    }
    else{
        cout<<"no"<<endl;
    }
    return 0;
}*/

//pengram all characters are occurs at least one time a-z example-the quick brown fox jumps over the lazy dog
#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char string1[50];
    cout<<"enter string1:"<<endl;
    cin.getline(string1,50);
    int freq1[26]={0};
    for(int i=0;string1[i]!='\0';i++){
        freq1[string1[i]-'a']++;
    }
    int count=1;
    for(int i=0;i<26;i++){
        if(freq1[i]==0){
            count=0;
        }
    }
    if(count){
        cout<<"yes"<<endl;
    }
    else{
        cout<<"no"<<endl;
    }
    return 0;
}



//SET-2(STRING)
/*Problem 1) Create an array of 10 elements, input 10 elements and then search an element into 
array. 
Input: - Enter 10 elements: 10, 20, 30, 40, 50, 60, 70, 80, 90, 100 
Enter element to be searched: 40  
Output: - Element 40 found at loc: 4 */
/*#include<iostream>
using namespace std;
int main(){
    int arr[10]={10,20,30,40,50,60,70,80,90,100};
    int n;
    cout<<"enter the element to be searched"<<endl;
    cin>>n;
    for(int i=0;i<10;i++){
        if(arr[i]==n){
            cout<<"yes element is found at loc"<<i+1<<endl;
        }
    }
    return 0;
}*/

/*Problem 2) Create an array of 50 elements, store 10 elements and then insert an element at 
the first location of array... 
Input: - Enter 10 Elements:   2, 3, 4, 5, 6, 7, 8, 9, 10, 11 
Enter element: 1 
Output: - Array after inserting 1: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11*/
/*#include<iostream>
#include<cstring>
using namespace std;
int main(){
    int arr[50]={2,3,4,5,6,7,8,9,10,11};
    int temp=0,n;
    cout<<"enter the number to insert at the first index"<<endl;
    cin>>n;
    for(int i=10-1;i>=0;i--){
        temp=arr[i];
        arr[i+1]=temp;
        
    }
    arr[0]=n;
    for(int i=0;i<=10;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}*/

/*Problem 3) Create an array of 50 elements, store 10 element and then insert an element at the 
last location of array. 
Input: - Enter 10 Elements:  1, 2, 3, 4, 5, 6, 7, 8, 9, 10  
Enter element: 11 
Output: - Array after inserting 1: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11*/
/*#include<iostream>
using namespace std;
int main(){
    int arr[50]={1,2,3,4,5,6,7,8,9,10};
    int temp=0;
  //  for(int i=0;i<=10-1;i++){
       // temp=arr[i];
       // arr[i]

   // }
   arr[10]=11;
   for(int i=0;i<=10;i++){
    cout<<arr[i]<<" ";
   }
return 0;

}*/

/*Problem 4) Create an array of 50 elements, store 10 elements and then insert an element at 
the desired location of array... 
Input: - Enter 10 Elements:   1, 2, 3, 5, 6, 7, 8, 9, 10, 11 
Enter element: 4 
Enter location: 4 
Output: - Array after inserting 4 at loc 4: 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11 */
/*#include<iostream>
using namespace std;
int main(){
    int arr[50]={1,2,3,5,6,7,8,9,10,11};
    int temp=0,count,n,loc;
    cout<<"enter the number"<<endl;
    cin>>n;
    cout<<"enter the loc"<<endl;
    cin>>loc;
    
     for(int i=50;i>=loc-1;i--){ //right shift
        count=arr[i];
        arr[i+1]=count;

     }
     arr[loc-1]=n;
     for(int i=0;i<11;i++){
        cout<<arr[i]<<" ";
     }
   return 0;
}*/

/*Problem 5) Write a C program that, given an array A[] of n numbers and another number x, 
determines whether or not there exist two elements in S whose sum is exactly x 
Case 1) Input: Array 1, 4, 45, 6, 10, -8      
Output: Yes 
Case 2) Input: Array 1, 4, 45, 6, 10, -8      
Output: No */
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number of elements in array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter input array"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x,count=0;
    cout<<"enter the number"<<endl;
    cin>>x;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(arr[i]+arr[j]==x&&i!=j){
                count=1;
            }
        }
    }
    if(count){
        cout<<"yes"<<endl;
    }
    else{
        cout<<"no"<<endl;
    }
   return 0;

}*/

/*Problem 6) Given an array of numbers, arrange in it in the form of single number such that the 
conclude
O/P: NONE d number is the maximum. 
Input: - 78, 92, 43, 9, 10 
Output: - 998743210 
Input: - 99, 8, 76, 45, 7, 33, 42  
Output: - 998776544332 */
/*#include<iostream>
using namespace std;
int main(){
    int arr[5]={78,92,43,9,10};
    int freq[10]={0};
    for(int i=0;i<5;i++){
        while(arr[i])
        {
            freq[arr[i]%10]++;
            arr[i]=arr[i]/10;
        }
    }
    for(int i=9;i>=0;i--){
        while(freq[i]>0){
            cout<<i;
            freq[i]--;
        }
    }
    return 0;
}*/

/*Problem 7) Majority Element: A majority element in an array A[] of size n is an element that 
appears more than n/2 times (and hence there is at most one such element)(Use Moore’s 
Voting Algorithm) 
Case 1) I/P: 3 3 4 2 4 4 2 4 4 
O/P: 4  
Case 2) I/P: 3 3 4 2 4 4 2 4 */
/*#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number of element in the array"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter elements into the array"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int size=n/2,count=0,value;
    for(int i=0;i<n;i++){
          count=0;
        for(int j=i;j<n;j++){
            if(arr[i]==arr[j]&&i!=j){
                value=arr[i];
                count++;
                
            }
        }
    }
    if(count>size ){
        cout<<"yes"<<" "<<value<<endl;
    }
    else{
        cout<<"NONE"<<endl;
    }
    return 0;
}*/

/*Problem 8) Write an efficient C program to find the sum of contiguous sub-array within a one
dimensional array of numbers which has the largest sum. (Use Kadane’s Algorithm) 
Input: -2, -3, 4, -1, -2, 1, 5, -3 
Output: Max Sum is =7      (4+ (-1) + (-2) +1+5) */
/*#include<iostream>
using namespace std;
int main(){
    int arr[10]={-2,-3,4,-1,-2,1,5,-3};
    int sum=arr[0];
    int max_sum=arr[0];
    for(int i=0;i<10;i++){
        sum=max(arr[i],(arr[i]+sum));
        max_sum=max(max_sum,sum);
    }
    cout<<"max sum is:"<<max_sum<<endl;
    return 0;
}*/

//copy string into other string
// #include<iostream>
// using namespace std;
// int main(){
//     char s1[30],s2[30];
//     int count=0;
//     cout<<"enter your string :"<<endl;
//     cin.getline(s1,30);
//     for(int i=0;s1[i]!='\0';i++){
//          s2[i]=s1[i];
//          count++;
//     }
//     s2[count]='\0';

//     for(int i=0;s2[i]!='\0';i++){
//         cout<<s2[i];
//     }
//     return 0;
// }
//1.question reverse the words hello words to words hello
//2. sorting character by frequency 
//3. rainfall problem
//4. coin problem
//5. implement queue using stack

// #include<iostream>
// using namespace std;
// int main(){
//     string s;
//     int freq[25]={0};
//     cout<<"enter the string"<<endl;
//     getline(cin,s);
//    for(int i=0;s[i]!='\0';i++){
//       freq[s[i]-'a']++;

//    }
   
// }
