// //stack
// #include<iostream>
// using namespace std;
// #define max 10
// //int push(int [],int);
// //int pop(int [],int);

// int main(){
//     int stack[10],top=-1;
//     int a,b;
//    while(1){ cout<<"-meanu-"<<endl<<"1.push"<<endl<<"2.pop"<<endl<<"3.peek"<<endl<<"4.display"<<endl;
//     cout<<"enter your choice"<<endl;
//     cin>>a;
//     switch(a){
//         case 1: if(top==10-1){
//                 cout<<"overflow"<<endl;
//                 }
//                 else{
//                     cout<<"enter the element"<<endl;
//                     cin>>b;
//                     top++;
//                     stack[top]=b;
//                 }break;
//         case 2: if(top==-1){
//                 cout<<"underflow"<<endl;
//               } 
//               else{
//                 top=top-1;
//               } break;
//         case 3: if(top==-1){
//                  cout<<"underflow"<<endl;
//                 } 
//                 else{
//                     cout<<stack[top]<<endl;
//                 }  break;
//         case 4:  if(top==-1){
//                  cout<<"underflow"<<endl;
//                 } 
//                 else{
//                     for(int i=top;i>=0;i--){
//                         cout<<stack[top]<<" ";
//                     } break;
//      default:
//     cout<<"invalid choice";              
//     }}
//    } return 0;
// }

//2.
// #include<iostream>
// #define max 100
// using namespace std;
// int push(int a[],int b){
//     int c;
//     cout<<"enter the element "<<endl;
//     cin>>c;
//     b++;
//     a[b]=c;
//     return b;
// }
// int pop(int a[],int b) {
//     cout<<a[b];
// }
// void peek(int a[],int b){
//     cout<<"top element is:"<<" "<<a[b];
// }
// void display(int a[],int b){
//     for(int i=b;i>=0;i--){
//         cout<<a[i]<<" ";
//     }
// }
// int main(){
//     int stack[max],top=-1;
//     int a,b;
//    while(1){ cout<<"-meanu-"<<endl<<"1.push"<<endl<<"2.pop"<<endl<<"3.peek"<<endl<<"4.display"<<endl;
//     cout<<"enter your choice"<<endl;
//     cin>>a;
// switch(a){
//     case 1: if(top==max-1){
//             cout<<"overflow"<<endl;
//            }
//            else{
//             top= push(stack,top);
//            } break;
//     case 2: if(top==-1){
//             cout<<"underflow"<<endl;
//            }
//            else{
//             top =pop(stack,top);
//            } break;
//     case 3: if(top==-1){
//             cout<<"underflow"<<endl;
//            }
//            else{
//              peek(stack,top);
//            } break;
//     case 4: if(top==-1){
//             cout<<"underflow"<<endl;
//            }
//            else{
//              display(stack,top);
//            } break;
//       default: cout<<"invalid choice";                        

// }}
// return 0;

// }

//reverse the string using string
// #include<iostream>
// using namespace std;
// #define max 100
// void push(char arr[],char a,int *p){
//         (*p)++;
//         arr[*p]=a;


// }
// void display(char arr[],int *p){
//       for(int i=*p;i!=-1;i--){
//         cout<<arr[i];
//       }
// }
// int main(){
//     char stack[max];
//     string s;
//     int top=-1;
//     cout<<"enter the string:"<<endl;
//     getline(cin,s);
//     for(int i=0;s[i]!='\0';i++){
//         push(stack,s[i],&top);
//     }
//     cout<<"reverse string is:";
//     display(stack,&top);
//    return 0; 
// }



// applications of stack
// parenthicis checking
// #include<iostream>
// using namespace std;
// #define max 100
// void push(char arr[],char i,int *p){
//          (*p)++;
//         arr[*p]=i;

// }
// void pop(int *p){
//          (*p)--;

// }
// int main(){
//     string s;
//     char stack[max];
//     int top=-1;
//     cout<<"enter the string"<<endl;
//     cin>>s;
//     for(int i=0;s[i]!='\0';i++){
//         if(s[i]=='['||s[i]=='('||s[i]=='{'){
//             push(stack,s[i],&top);
//         }
        
//        else if(stack[top]=='['&&s[i]==']'||stack[top]=='('&&s[i]==')'||stack[top]=='{'&&s[i]=='}'){
//                 pop(&top);
//             }
//         }
//         if(top==-1){
//             cout<<"balanced";
//         }
//         else{
//             cout<<"unbalanced";
//         }
// return 0;

// }

//infix to post fix conversion
#include <iostream>
using namespace std;

int main() {
    char infix[100], postfix[100], stack[100];
    int top = -1, j = 0;

    cout << "Enter infix expression: ";
    cin >> infix;

    for (int i = 0; infix[i] != '\0'; i++) {
        char ch = infix[i];

        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9')) {
            postfix[j] = ch;
            j++;
        }
        else if (ch == '(') {
            top++;
            stack[top] = ch;
        }
        else if (ch == ')') {
            while (top != -1 && stack[top] != '(') {
                postfix[j++] = stack[top--];
            }
            top--;
        }
        else {
            
             while (top != -1 &&
                  (
                  // For + and -
                  ((ch == '+' || ch == '-') &&
                   (stack[top] == '+' || stack[top] == '-' ||
                    stack[top] == '*' || stack[top] == '/' ||
                    stack[top] == '%' || stack[top] == '^'))

                  ||

                  // For *, / and %
                  ((ch == '*' || ch == '/' || ch == '%') &&
                   (stack[top] == '*' || stack[top] == '/' ||
                    stack[top] == '%' || stack[top] == '^'))

                  ||

                  // For ^ right associative
                  ((ch == '^') &&
                   (stack[top] == '^'))
                  )
                  ) {
                postfix[j++] = stack[top--];
            }

            stack[++top] = ch;
        }
    }
        
    

    while (top != -1) {
        postfix[j++] = stack[top--];
    }

    postfix[j] = '\0';

    cout << "Postfix expression is: " << postfix;
    return 0;
}

