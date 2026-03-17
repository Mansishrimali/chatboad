 // // basic queue
//  #include<iostream>
// #define max 5
// using namespace std;
// void insert(int queue[],int *rear,int *front){
//     int b;
//     cout<<"enter the element";
//     cin>>b;
//     if(*front==-1)
//     *front=0;
//     (*rear)++;
//     queue[*rear]= b;
// }
// void deletion(int queue[],int *rear,int *front){
//         if(*front==*rear){
//           cout<<"deleted elemnet is:"<<queue[*front]<<endl;
//          *front=*rear=-1;
          
//         }
//         else{
//          cout<<"deleted element is:"<<queue[*front]<<endl; 
//           (*front)++;   
//         }
// }
// void display(int queue[],int *front,int *rear){
//            if(*rear==-1||*front>*rear){
//             cout<<"underflow condition";
//            }
//            else{
//           cout<<"elements are in the queue:"<<endl;
//           for(int i=(*front);i<=(*rear);i++){
//             cout<<queue[i]<<" ";
//           }}

// }
// int main(){
//     int queue[max],front=-1,rear=-1,a;
//     while(1){
//         cout<<"--menue--"<<"\n1. insert \n2.deletion\n3.display \n 4. exit"<<endl;
//         cout<<"enter your choice"<<endl;
//         cin>>a;
//         switch(a){
//             case 1: if(rear==max-1){
//                    cout<<"overflow condition"<<endl;
//                    }
//                    else{
//                     insert(queue,&rear,&front);
//                    }break;
//             case 2: if(rear==-1||front>rear){
//                     cout<<"underflow"<<endl;
//                     }
//                     else{
//                         deletion(queue,&rear,&front);
//                     } break;
//             case 3: display(queue,&front,&rear); break;
//             case 4: exit(0);
//             default:cout<<"enter valid choice";             
//         }
//     }
//     return 0;
// }

//double entered queue
// #include<iostream>
// #include<stdlib.h>
// using namespace std;
// #define size 10
// void insertion_rear_back(int queue[], int *front, int *rear)
// {
//     int value;
//     if (*rear == size - 1)
//         cout << "overflow" << endl;
//     else if (*front == -1 && *rear == -1)
//     {
//         *front = *rear = 0;
//         cout << "enter element to insert: ";
//         cin >> value;
//         queue[*rear] = value;
//     }
//     else
//     {
//         (*rear)++;
//         cout << "enter element to insert: ";
//         cin >> value;
//         queue[*rear] = value;
//     }
// }

// void deletion_front(int queue[], int *front, int *rear)
// {
//     if (*front == -1 && *rear == -1)
//         cout << "underflow" << endl;
//     else if (*front == *rear)
//     {
//         cout << "deleted element: " << queue[*front] << endl;
//         *front = *rear = -1;
//     }
//     else
//     {
//         cout << "deleted element: " << queue[*front] << endl;
//         (*front)++;
//     }
// }

// void insertion_front(int queue[], int *front, int *rear)
// {
//     int value;
//     if (*front == 0) // Overflow: 
//         cout << "overflow" << endl;
//    else if (*front == -1 && *rear == -1)
//     {
//         *front = *rear = 0;
//         cout << "enter element to insert: ";
//         cin >> value;
//         queue[*front] = value;
//     }
   
//     else
//     {
//         (*front)--;
//         cout << "enter element to insert: ";
//         cin >> value;
//         queue[*front] = value;
        
//     }
// }

// void deletion_rear_back(int queue[], int *front, int *rear)
// {

//     if (*front == -1 && *rear == -1)
//         cout << "underflow" << endl;
//     else if (*front == *rear)
//     {
//         cout << "deleted element: " << queue[*rear] << endl;
//         *front = *rear = -1;
//     }
//     else
//     {
//         cout << "deleted element: " << queue[*rear] << endl;
//         (*rear)--;
//     }
// }

// void display(int queue[], int *front, int *rear)
// {
//     if (*front == -1 && *rear == -1)
//         cout << "underflow" << endl;
//     else
//     {
//         for (int i = *front; i <= *rear; i++)
//             cout << queue[i] << " ";
//         cout << endl;
//     }
// }

// int main()
// {
//     int front = -1, rear = -1;
//     int queue[size];
//     int choice;
//     while (1)
//     {
//         cout << "1)Insertion at rear\n2)Insertion at front\n3)Deletion at front\n4)Deletion at rear\n5)Display\n6) Exit\n";
//         cout << "Enter your choice: ";
//         cin >> choice;
//         switch (choice)
//         {
//         case 1:
//             insertion_rear_back(queue, &front, &rear);
//             break;
//         case 2:
//             insertion_front(queue, &front, &rear);
//             break;
//         case 3:
//             deletion_front(queue, &front, &rear);
//             break;
//         case 4:
//             deletion_rear_back(queue, &front, &rear);
//             break;
//         case 5:
//             display(queue, &front, &rear);
//             break;
//         case 6:
//             exit(0);
//             break;
//         default:
//             cout << "please enter the valid choice" << endl;
//             break;
//         }
//     }
//     return 0;
// }
// Date 12-2-26
//1.genrate binary numbers from 1 to n using a queue and print all binary numbers up to n
// #include<iostream>
// #include<queue>
// using namespace std;
// int main(){
//  int n;
//  cout<<"enter the n"<<endl;
//  cin>>n;
//  queue<string> a;
//  string ans;
//  a.push("1");
//  for(int i=1;i<=n;i++)
//  {
//     ans=a.front();
//     a.pop();
//     cout<<ans<<" ";
//     a.push(ans+ "0");
//     a.push(ans+ "1");
//  }
//   return 0;
// }

//2 implement stack uing 2 queue where design a stack in which push is o(1) and pop is o(1)using 2 queue

// #include<iostream>
// #include<queue>
// using namespace std;

// int main()
// {
//     queue <int> q1,q2,temp;
//     int n,val;
//     cout<<"Enter the number of elements = ";
//     cin>>n;

//     for(int i=0;i<n;i++)
//     {
//         cin>>val;
//         q1.push(val);     
//     }
    
//     do
//     {  
//         int size=q1.size();
//         for(int i=0;i<size-1;i++)    // copying the numbers in Q2
//         {
//             q2.push(q1.front());
//             q1.pop();
//         }

//         cout<<q1.front()<<" ";
//         q1.pop();

//         temp=q1;      //swapping the queues
//         q1=q2;
//         q2=temp;

//         while(!q2.empty())   // clear q2
//         q2.pop();
//     }
//     while(!q1.empty());

//     return 0;}
//3. reveres the first key element 
// #include<iostream>
// #include<stack>
// #include<queue>
// using namespace std;
// int main(){
//     queue <int> q;
//     stack <int> st;
//     int n,value,key;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     cout<<"enter "<<n<<"numbers in the queue:"<<endl;
//     for(int i=0;i<=n-1;i++){
//         cin>>value;
//         q.push(value);
//     }
//     cout<<"enter the key element:"<<endl;
//     cin>>key;
//     for(int i=0;i<key;i++){
//         st.push(q.front());
//         q.pop();

//     }
//     for(int i=0;i<key;i++){
//         q.push(st.top());
//         st.pop();

//     }
//     for(int i=0;i<n-key;i++){
//         q.push(q.front());
//         q.pop();
//     }
//     while(!q.empty()){
//         cout<<q.front()<<" ";
//         q.pop();
//     }
//   return 0;


// }
//4. use a queue to find first non repeating character as you process a stream of characters
#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    int n, value, c;
    cout<<"enter the number of elements"<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>value;
        q.push(value);
}
for(int i=0;i<n;i++){
    c=q.front();
    for(int j=0;j<n;j++){
        
       }


}

}

//date 13-2-26
//5. implement a circuler queue using an array that handel is overflow / underflow, (rear+1)%size double==front
//  #include<iostream>
// #define max 5
// using namespace std;
// void insert(int queue[],int *rear,int *front){
//     int b;
//     cout<<"enter the element";
//     cin>>b;
//     if(*front==-1)
//     *front=0;
//     else if(*rear==max-1&&*front>1){
//          *rear=0;
//          queue[*rear]=b;
//     }
//     (*rear)++;
//     queue[*rear]= b;
// }
// void deletion(int queue[],int *rear,int *front){
//         if(*front==*rear){
//           cout<<"deleted elemnet is:"<<queue[*front]<<endl;
//          *front=*rear=-1;
          
//         }
//         else{
//          cout<<"deleted element is:"<<queue[*front]<<endl; 
//           (*front)++;   
//         }
// }
// void display(int queue[],int *front,int *rear){
//            if(*rear==-1||*front>*rear){
//             cout<<"underflow condition";
//            }
//            else{
//           cout<<"elements are in the queue:"<<endl;
//           for(int i=(*front);i<=(*rear);i++){
//             cout<<queue[i]<<" ";
//           }}

// }
// int main(){
//     int queue[max],front=-1,rear=-1,a;
//     while(1){
//         cout<<"--menue--"<<"\n1. insert \n2.deletion\n3.display \n 4. exit"<<endl;
//         cout<<"enter your choice"<<endl;
//         cin>>a;
//         switch(a){
//             case 1: if((rear+1)%max==front){
//                    cout<<"overflow condition"<<endl;
//                    }
//                    else{
//                     insert(queue,&rear,&front);
//                    }break;
//             case 2: if(rear==-1||front>rear){
//                     cout<<"underflow"<<endl;
//                     }
//                     else{
//                         deletion(queue,&rear,&front);
//                     } break;
//             case 3: display(queue,&front,&rear); break;
//             case 4: exit(0);
//             default:cout<<"enter valid choice";             
//         }
//     }
//     return 0;
// }