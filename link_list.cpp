//link list
// #include<iostream>
// using namespace std;
// struct new_node
// {
//     int data;
//     struct new_node *next;
// };
// struct new_node *head=NULL;
// void  insertion(int data){
//     struct new_node* node=new new_node();
//      struct new_node *ptr=head;
//         node->data=data;
//         node->next=NULL;
//      if(head==NULL){
//         head=node;
//      }
//      else{
//         while(ptr->next!=NULL){
//             ptr=ptr->next;
//         }
//         ptr->next=node;
//      }

// }
// void display(){
//     struct new_node *ptr=head;
//     if(head==NULL){
//         cout<<"empty"<<endl;
//     }
//     else{
//         while(ptr!=NULL){
//             cout<<ptr->data<<"->";
//             ptr=ptr->next;
//         }
//     }
// }


// int main(){
//     int n,data;
//     cout<<"enter the number of elements"<<endl;
//     cin>>n;
//     cout<<"enter "<<n<<"numbers :"<<endl;
//     for(int i=0;i<n;i++){
//         cin>>data;
//         insertion(data);
//     }
//     cout<<"data into the list:"<<endl;
//     display();
// }

// 2. singly link-list
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
// newnode *start,*last,*temp;
// newnode* create(){
//     struct newnode* node=new newnode;
//     cout<<"enter data:"<<endl;
//     cin>>node->data;
//    // temp->data=node->data;
//     node->next=NULL;
//     return node;
    
// }
//  void insert_first(){
//     newnode* node=create();
//     if(start==NULL){
//         start=node;
//         last=node;
//     }
//     else{
//         node->next=start;
//         start=node;
//     }
//  }
//  void insert_last(){
//    newnode* node= create();
//     if(start==NULL){
//         start=node;
//         last=node;
//     }
//     else{
//         last->next=node;
//         node->next=NULL;
//         last=node;
//     }
//  }
//   void insert_mid(){
//     int data,count=0;
//     temp=start;
//     newnode *ptr=temp->next;
//     if(start==NULL){
//         insert_last();
//     }
//     else{
//     cout<<"enter the position:"<<endl;
//     cin>>data;
//     if(data==1){
//         insert_first();
//     }
//     else{
//     while(count!=data-2){
//         temp=temp->next;
//         count++;
//     }
//     newnode* node=create();
//     node->next=temp->next;
//     temp->next=node;}

// }
    
//   }
//  void delete_first(){
//     if(start==NULL){
//         cout<<"underflow"<<endl;
//     }
//     else{
//         temp=start;
//         start=start->next;
//         cout<<temp->data<<"is delete"<<endl;
//         delete temp;
//     }
//  }
//  void delete_last(){
//     temp=start;
//     if(start==NULL){
//         cout<<"underflow"<<endl;
//     }
//     else{
//         while(temp->next!=last){
//             temp=temp->next;
//         }
//         newnode *ptr=temp->next;
//         temp->next=NULL;
//         last=temp;
//         cout<<ptr->data<<"is delete"<<endl;
//         delete ptr;

//     }
//  }
//  void delete_mid(){
//     temp=start;
//     newnode *p=temp->next;
//     int value,count=0;
//     if(start==NULL){
//         cout<<"underflow"<<endl;
//     }
//     else{
//         cout<<"enter the position"<<endl;
//         cin>>value;
//         if(value==1){
//             delete_first();
//         }
//         else{
//             while(count!=value-2){
//                 temp=temp->next;
//                 p=p->next;
//                 count++;
//             }
//             temp->next=p->next;
//             cout<<p->data<<"is delete"<<endl;
//             delete p;
                
//         }

//     }
//  }
//  void display(){
//     if(start==NULL){
//         cout<<"underflow"<<endl;
//     }
//     else{
//         temp=start;
//         while(temp){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
//  }
//  void insert_element(int n){
//     for(int i=0;i<n;i++){
//         insert_last();
//     }
//  }

// int main(){
//     int choice,n;
//     while(1){
//         cout<<"--Task--\n1.insertion at first\n2.insertion at end\n3.insertion at mid\n4.deletion at first\n5.deletion at end\n6.deletion at mid\n7.Display\n8.insert element\n9.Exit"<<endl;
//         cout<<"enter your choice"<<endl;
//         cin>>choice;
//         switch(choice){
//             case 1: insert_first();break;
//             case 2: insert_last();break;
//             case 3: insert_mid();break;
//             case 4: delete_first();break;
//             case 5: delete_last();break;
//             case 6: delete_mid();break;
//             case 7: display();break;
//             case 8: cout<<"enter the number of elements:"<<endl;cin>>n;insert_element(n);break;
//             case 9: exit(0);
//             default:
//             cout<<"enter valid choice"<<endl;
//         }
//     }

// }



//date-17-2026
//Reverse a Singly Linked list without using additional space.
// #include<iostream>
// using namespace std;
// struct new_node{
//     int data;
//     new_node *next;
// };
// struct new_node *head,*last;
// void  insertion(int data){
//     struct new_node* node=new new_node();
//      struct new_node *ptr=head;
//         node->data=data;
//         node->next=NULL;
//      if(head==NULL){
//         head=node;
//         last=node;
//      }
//      else{
//         while(ptr->next!=NULL){
//             ptr=ptr->next;
//         }
//         ptr->next=node;
//         last=node;
//      }

// }
// void display(){
//     struct new_node *ptr=head;
//     if(head==NULL){
//         cout<<"empty"<<endl;
//     }
//     else{
//         while(ptr!=NULL){
//             cout<<ptr->data<<" ";
//             ptr=ptr->next;
//         }
//     }
//     cout<<endl;
// }
// void reverse(){
//     new_node *prv=NULL;
//     new_node *temp=head ;
//     new_node *next=NULL;
//     while(temp!=NULL){
//         next=temp->next;
//         temp->next=prv;
//         prv=temp;
//         temp=next;
//     }
//     head=prv;
// }


// int main(){
//     int n,data;
//     cout<<"enter the number of elements"<<endl;
//     cin>>n;
//     cout<<"enter "<<n<<"numbers :"<<endl;
//     for(int i=0;i<n;i++){
//         cin>>data;
//         insertion(data);
//     }
//     cout<<"data into the list:"<<endl;
//     display();
//     //reverse
//     cout<<"after the reversing list:"<<endl;
//     reverse();
//     display();
//     return 0;
// }

// //circuler link list
 /*Problem 1- To better understand the difference between a linked list and circular link list. 
Statement: - Create a circular linked list with the element 10, 20, 30, 40, 50 insert -  
A) Element 60 at last position 
B) Element 5 at first position 
C) Print elements in reverse order*/
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
// struct newnode *head,*temp,*last;
// newnode* create(){
//     newnode* node=new newnode;
//     cout<<"enter data:"<<endl;
//     cin>>node->data;
//     node->next=head;
//     return node;
// }
// void insertion(int n){
//     for(int i=0;i<n;i++){
//        newnode* node=create();
//         if(head==NULL){
//             head=node;
//             last=node;
//          }
//         else{
            
//             last->next=node;
//            last=node;
           
// }
//     }

// }
// void display(){
//     if(head==NULL){
//         cout<<"Underflow"<<endl;
//     }
//     else{
//         temp=head;
//         cout<<"link-list:"<<" ";
//         do{
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }while(temp!=head);
//     }
// }
// void insert_last(){
//     newnode* node=create();
    
//     if(head==NULL){
//         head=node;
//         last=node;
//     }
//     else{
//         last->next=node;
//         last=node;
//     }
// }
// void insert_first(){
//     newnode* node=create();
//     if(head==NULL){
//         head=node;
//         last=node;
//     }
//     else{
//         node->next=head;
//         head=node;
//         last->next=head;

//     }
// }
// void reverse(){
//     newnode* prv=NULL;
//     temp=head;
//     newnode* next=NULL;
//    do{
//         next=temp->next;
//         temp->next=prv;
//         prv=temp;
//         temp=next;
//     } while(temp!=head);
//     head=prv;

// }
// int main(){
//     int n,data;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     insertion(n);
//     display();
//     cout<<" insert at last position:"<<endl;
//     insert_last();
//     display();
//     cout<<"insert at first position:"<<endl;
//     insert_first();
//     display();
//     cout<<"reverse the list:"<<endl;
//     reverse();
//     display();
// }

/*Problem 2- To understand difference in arrangement of elements between a Singly Linked List 
and a Doubly Linked List. 
Statement: - Create a doubly link list insert 10, 20, 30, 40, 50, 60, 70, 80, 90 and perform 
following operations- 
A) Delete 40 from the list 
B) Print elements in reverse order 
C) And again add 40 at its previous location*/
// #include<iostream>
// using namespace std;
// struct newnode
// {
//     newnode *prv;
//     int data;
//     newnode *next;
// };
// struct newnode *head,*last,*temp;
// newnode* create(){
//     newnode* node=new newnode;
//     cout<<"enter the data:";
//     cin>>node->data;
//     node->prv=NULL;
//     node->next=NULL;
//     return node;
// }
// void insert(int n){
//     for(int i=0;i<n;i++){
//         newnode* node=create();
//       if(head==NULL){
//         head=node;
//         last=node;
//       }
//       else{
//         temp=head;
//         while(temp->next!=NULL){
//             temp=temp->next;
//         }
//          temp->next=node;
//          node->prv=temp;
//          last=node;
//  }
//     }

// }
// void insert_first(){
//     newnode* node=create();
//     if(head==NULL){
//         head=node;
//         last=node;
//     }
//     else{
//         head->prv=node;
//         node->next=head;
//         head=node;
//     }

// }
// void insert_last(){
//     newnode* node=create();
//      if(head==NULL){
//         head=node;
//         last=node;
//       }
//       else{
//         temp=head;
//         while(temp->next!=NULL){
//             temp=temp->next;
//         }
//          temp->next=node;
//          node->prv=temp;
//          last=node;
//  }
// }
// void display(){
//     if(head==NULL){
//         cout<<"underflow";
//     }
//     else{
//         temp=head;
//         cout<<"elements are :"<<endl;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//               temp=temp->next;
//         }
//     }
// }
// void reverse(){
//     if(head==NULL){
//         cout<<"no data"<<endl;
//     }
//     else{
//         temp=last;
//         do{
//             cout<<temp->data<<" ";
//             temp=temp->prv;
//         }while(temp!=NULL);
//     }
// }
// void reversep(){
//     newnode *p=NULL;
//     newnode *curr=head;
//     newnode *next=NULL;
//     while(curr!=NULL){
//         next=curr->next;
//         curr->next=p;
//         p=curr;
//         curr=next;
//     } 
//     head=p;
//          }
// void position(){
//     int key,count=0;
// cout<<"enter the key "<<endl;
//     cin>>key;
//     if(key==1){
//        insert_first(); 
//     }
//     else{
//            temp=head;
//           while(count!=key-2){
//             temp=temp->next;
//             count++;
//           }
//           newnode* node=create();
//      node->next=temp->next;
//      node->prv=temp;
//      temp->next->prv=node;
//      temp->next=node;}


         
//     }
         

// int main(){
//     int choice,n;
//    while(1){ cout<<"--Task--\n1.insert elements\n2.insert at first\n3.insert at last\n4.display\n5.reverse print\n6.reverse list\n7.insert at position\n8.exit"<<endl;
//     cout<<"enter your choice"<<endl;
//     cin>>choice;
//     switch(choice){
//         case 1: cout<<"enter the number of elements"<<endl;
//                 cin>>n;
//                 insert(n);break;
//         case 2: insert_first();break;
//         case 3: insert_last();break; 
//         case 4: display();break;
//         case 5: reverse();break;
//         case 6: reversep();break;
//         case 7: position();break;
//         case 8: exit(0);break;
//         default: cout<<"invalid choice"<<endl;
// }}
// return 0;
// }


//normal create list
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
// newnode* create(newnode *s,newnode *l){
//     int i;
//     newnode *temp;
//     for(i=1;i<=4;i++){
//         temp=new newnode();
//         temp->data=rand()%10;  //to genrate random number we use random function
//         temp->next=NULL;
//         if(s==NULL){
//             s=temp;
//             l=temp;
//         }
//         else{
//             l->next=temp;
//             l=temp;
//         }
//     }
//     return s;
// }
// void display(newnode *s){
//     newnode *temp=NULL;
//     temp=s;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }

// }
// newnode* merge(newnode *s,newnode *s2){
//     newnode *temp=s;
//     while(temp->next!=NULL){
//         temp=temp->next;
//     }
//     temp->next=s2;
//    return s;
// }
// int main(){
//     newnode *start=NULL,*last=NULL,*start2=NULL;
//     start=create(start,last);
//     start2=create(start2,last);
//     cout<<"create list is:"<<endl;
//     display(start);
//     cout<<endl;
//     display(start2);
//     cout<<endl;
//     cout<<"Merge list is:"<<endl;
//     start=merge(start,start2);
//     display(start);
//     return 0;

// }
/*Problem 4: - Merge two sorted linked lists such that merged list is in reverse order 
Input:  a: 5->10->15->40 
b: 2->3->20  
Output: res: 40->20->15->10->5->3->2 
Input:  a: NULL 
b: 2->3->20  
Output: res: 20->3->2*/
//  #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
// newnode* create(newnode *s,newnode *l){
//     int i;
//     newnode *temp;
//     for(i=1;i<=4;i++){
//         temp=new newnode();
//         cin>>temp->data;
//         temp->next=NULL;
//         if(s==NULL){
//             s=temp;
//             l=temp;
//         }
//         else{
//             l->next=temp;
//             l=temp;
//         }
//     }
//     return s;
// }
// void display(newnode *s){
//     newnode *temp=NULL;
//     temp=s;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }

// }
// newnode* merge(newnode *s,newnode *s2){
//     newnode *n=NULL,*l=NULL;
//     while(s!=NULL && s2!=NULL){
//         if(s->data>s2->data){
//             if(n==NULL){
//                 n=s2;
//                 s2=s2->next;
//                 l=n;
//                 l->next=NULL;
//             }
//             else{
//                 l->next=s2;
//                 s2=s2->next;
//                 l=l->next;
//             }
//         }
//         else{
//             if(n==NULL){
//                 n=s;
//                 s=s->next;
//                 l=n;
//                l->next=NULL;
//             }
//             else{
//                 l->next=s;
//                 s=s->next;
//                 l=l->next;
//             }
//         }
//     }
//     while(s!=NULL){
//         l->next=s;
//         s=s->next;
//         l=s;
//     }
//     while(s2!=NULL){
//         l->next=s2;
//         s2=s2->next;
//         l=l->next;
//     }
//     return n;
// }
// int main(){
//     newnode *start=NULL,*last=NULL,*start2=NULL;
//     start=create(start,last);
//     start2=create(start2,last);
//     cout<<"create list is:"<<endl;
//     display(start);
//     cout<<endl;
//     display(start2);
//     cout<<endl;
//     cout<<"Merge list is:"<<endl;
//     start=merge(start,start2);
//     display(start);
//     return 0;

// }

/*Problem 3- To understand basic of linked list and how to perform sorting operations onto it. 
Statement: - Create a linked list insert 10 elements in random order then perform following 
operations- 
A) Sort the elements 
B) Print them in ascending order 
C) Print them in descending order */
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// struct node{
//     int data;
//     node *next;
// };
// node* create(node *s, node *l){
//     int i;
    
//    for(i=1;i<=5;i++){
//     node *temp=new node;
//        temp->data=rand()%10;
//        temp->next=NULL;
//        if(s==NULL){
//           s=temp;
//           l=temp;
//        }
//        else{
//         l->next=temp;
//         l=temp;
//        }
//  }
//  return s;
// }
// void display(node *s){
//     node *temp=NULL;
//     temp=s;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// vector <int> sor(node *s){
//     vector <int> v;
//     node *temp=s;
//      while(temp!=NULL){
//         v.push_back(temp->data);
//         temp=temp->next;
//  }
// sort(v.begin(),v.end());
// return v;

// }
// int main(){
//     node *start=NULL,*last=NULL;
//     vector <int> v;
//     start=create(start,last);
//     cout<<"enter list is:"<<endl;
//     display(start);
//     cout<<endl;
//     v=sor(start);
//     cout<<"sorted list is:"<<endl;
//     for(int i=0;i<5;i++){
//         cout<<v[i]<<" ";
//     }
//    return 0;
// }

/*Problem 5: - Compare two strings represented as linked lists 
Statement: - Given two linked lists, represented as linked lists (every character is a node in 
linked list). Write a function compare() that works similar to strcmp(), i.e., it returns 0 if both 
strings are same, 1 if first linked list is lexicographically greater, and -1 if second string is 
lexicographically greater. 
Input: - list1 = g->e->e->k->s->a 
list2 = g->e->e->k->s->b 
Output: -1 
Input: - list1 = g->e->e->k->s->a 
list2 = g->e->e->k->s 
Output: 1 
Input: - list1 = g->e->e->k->s 
list2 = g->e->e->k->s 
Output: 0 */
//#include<iostream>
//using namespace std;
// struct newnode{
//     char data;
//     newnode *next;
// };
// newnode* create(newnode *s,newnode *l){
//     int i,n;
//     cout<<"enter the number of character in list:"<<endl;
//     cin>>n;
//      cout<<"enter character"<<endl;
//     for(i=0;i<n;i++){
//         newnode* node=new newnode;
//        cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// void display(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"empty list:"<<endl;
//     }
//     else{
//         cout<<"list is:"<<endl;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
// }
// int length(newnode *s){
//     int count=0;
//     while(s!=NULL){
//         count++;
//         s=s->next;
//     }
//     return count;
// }
// int cmp(newnode *s,newnode *s2){
//     int n;
//     int c=length(s);
//     int r=length(s2);
//     if(c==r){
//         while(s!=NULL && s2!=NULL){
//             if(s->data==s2->data){
//                 s=s->next;
//                 s2=s2->next;
//             }
//             else{
//                 return 3;
//             }
//         }
//         return 0;

//     }
//     else if(c>r){
//         return 1;
//     }
//     else {
//         return -1;
//     }
    
// }
// int main(){
//     newnode *start=NULL,*last=NULL,*start2=NULL;
//     start=create(start,last);
//     cout<<endl;
//     display(start);
//     cout<<endl;
//     start2=create(start2,last);
//     cout<<endl;
//     display(start2);
//     cout<<endl;
//     int i=cmp(start,start2);
//     if(i==0){
//         cout<<"yes";
//     }
//     else if(i==1){
//         cout<<"first is greater:";
//     }
//     else if(i==-1){
//         cout<<"second is greater:";
//     }
//     else{
//         cout<<"lenght is same but not equal";
//     }
//     return 0;
// }

/*Problem 6: - Sort a linked list that is sorted alternating ascending and descending orders? 
Statement: - Given a Linked List. The Linked List is in alternating ascending and descending 
orders. Sort the list efficiently 
Input List:   10->40->53->30->67->12->89->NULL 
Output List:  10->12->30->43->53->67->89->NULL 
An Efficient Solution works in O(n) time. Below are all steps. 
1. Separate two lists. 
2. Reverse the one with descending order 
3. Merge both lists.*/
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
// newnode* create(newnode *s,newnode *l){
//     int i,n;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     cout<<"enter data:"<<endl;
//     for(i=0;i<n;i++){
//       newnode*  node=new newnode;
//       cin>>node->data;
//       node->next=NULL;
//       if(s==NULL){
//         s=node;
//         l=node;
//       }
//       else{
//         l->next=node;
//         l=node;

//       }
     
//     }
//      return s;
// }
// void display(newnode *s){
//     newnode *temp=s;
//    // temp=s;
//     while(temp!=NULL){
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }
// newnode* reverse(newnode *evenstart){
//     newnode *prv=NULL;
//     newnode *crr=evenstart;
//     newnode *next=NULL;
//     while(crr!=NULL){
//         next=crr->next;
//         crr->next=prv;
//         prv=crr;
//         crr=next;
//  }
//  evenstart=prv;
//  return evenstart;

// }

// newnode* update(newnode *s){

//     if(s == NULL || s->next == NULL)
//         return s;

//     newnode *odd = s;
//     newnode *even = s->next;
//     newnode *evenStart = even;

//     // Separate odd and even nodes
//     while (even != NULL && even->next != NULL) {
//         odd->next = even->next;
//         odd = odd->next;

//         even->next = odd->next;
//         even = even->next;
//     }

//     odd->next = NULL;   // terminate odd list

//     // Reverse even list
//     evenStart = reverse(evenStart);

//     // Merge two sorted lists
//     newnode *oddHead = s;
//     newnode *evenHead = evenStart;
//     newnode *newHead = NULL;
//     newnode *last = NULL;

//     while(oddHead != NULL && evenHead != NULL){

//         newnode *temp;

//         if(oddHead->data <= evenHead->data){
//             temp = oddHead;
//             oddHead = oddHead->next;
//         }
//         else{
//             temp = evenHead;
//             evenHead = evenHead->next;
//         }

//         if(newHead == NULL){
//             newHead = temp;
//             last = temp;
//         }
//         else{
//             last->next = temp;
//             last = last->next;
//         }
//     }

//     if(oddHead != NULL)
//         last->next = oddHead;
//     else
//         last->next = evenHead;

//     return newHead;
// }
// int main(){
//     newnode *start=NULL,*last=NULL,*start2=NULL;
//     start=create(start,last);
//     cout<<"create list is:"<<endl;
//     display(start);
//     cout<<endl;
//    start= update(start);
//    cout<<"sorted part is:"<<endl;
//    display(start);
//     return 0;
// }

//double the value of given key.
// #include<iostream>
// using namespace std;
// struct newnode{
//     int  data;
//     newnode *next;
// };
// newnode* create(newnode *s,newnode *l){
//     int i,n;
//     cout<<"enter the number of character in list:"<<endl;
//     cin>>n;
//      cout<<"enter value:"<<endl;
//     for(i=0;i<n;i++){
//         newnode* node=new newnode;
//        cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// void display(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"empty list:"<<endl;
//     }
//     else{
//         cout<<"list is:"<<endl;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
// }
// int length(newnode *s){
//     int count=0;
//     while(s!=NULL){
//         count++;
//         s=s->next;
//     }
//     return count;
// }
// void update(newnode *s,int k){
//     int count=length(s);
//     int value=count-k;
//     newnode *temp=s;
//     count=0;
//     while(count!=value){
//         temp=temp->next;
//         count++;
//     }
//     temp->data=(temp->data)*2;

// }

// int main(){
//     int key;
//     newnode *start=NULL,*last=NULL,*start2=NULL;
//     start=create(start,last);
//     cout<<endl;
//     display(start);
//     cout<<endl;
//     cout<<"enter the key"<<endl;
//     cin>>key;
//     update(start,key);
//     display(start);
//     return 0;
// }

//geeksforgeeks link-list questions
/* middle of the list
Given the head of singly linked list, find middle node of the linked list.
If the number of nodes is odd, return the middle node.
If the number of nodes is even, there are two middle nodes, so return the second middle node.*/
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
//  newnode* create(newnode *s,newnode *l){
//     int i,n;
//     cout<<"enter the number of elements in list:"<<endl;
//     cin>>n;
//      cout<<"enter value:"<<endl;
//     for(i=0;i<n;i++){
//         newnode* node=new newnode;
//        cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// void display(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"empty list:"<<endl;
//     }
//     else{
//         cout<<"list is:"<<endl;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
// }
// int length(newnode *s){
//     int count=0;
//     while(s!=NULL){
//         count++;
//         s=s->next;
//     }
//     return count;
// }
// void update(newnode *s){
//     int count=length(s);
//     int value=count/2;
//     newnode *temp=s;
//     count=0;
//     while(count!=value){
//         temp=temp->next;
//         count++;
//     }
//     cout<<"Middle element is:"<<endl;
//     cout<<temp->data;

// }

// int main(){
//     int key;
//     newnode *start=NULL,*last=NULL,*start2=NULL;
//     start=create(start,last);
//     cout<<endl;
//     display(start);
//     cout<<endl;
//     update(start);
//     return 0;
// }

//--------------------------------------------------------------------
/*Given the head of a singly linked list and an integer k, rotate the list to the left by k positions and return the updated head.*/
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
// newnode* create(newnode *s,newnode *l){
//     int i,n;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         newnode* node=new newnode;
//         cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// newnode* update(newnode *s,int k){
//       newnode *temp=s;
//       int count=0;
//       while(temp->next!=NULL){
//         temp=temp->next;
//       }
//       temp->next=s;
//       temp=s;
//       while(count!=k-1){
//         temp=temp->next;
//         count++;
//       }
//       s=temp->next;
//       temp->next=NULL;
//       return s;
// }
// void display(newnode *start){
//        if(start==NULL){
//         cout<<"empty list:"<<endl;
//        }
//        else{
//         newnode *temp=start;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//        }
//     }
// int main(){
//     newnode *start=NULL,*last=NULL;
//     start=create(start,last);
//     display(start);
//     cout<<endl;
//     int key;
//     cout<<"enter the key value"<<endl;
//     cin>>key;
//     start=update(start,key);
//     cout<<endl;
//     cout<<"after the rotation:"<<endl;
//     display(start);
//     return 0;
// }
//-------------------------------------------------------------------------------------------------------
//Given a singly linked list and a key, the task is to delete the last occurrence of that key in the linked list
//input 1->2->3->3->4->1->5 key 1 then delete the second occurrence.
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
// newnode* create(newnode *s,newnode *l){
//     int n;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         newnode* node=new newnode();
//         cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// newnode* update(newnode *start,int k){
//     newnode *curr=start,*lp=NULL,*p=NULL,*l=NULL;
//     while(curr!=NULL){
//         if(curr->data==k){
//           lp=p;
//           l=curr;
//         }
//         p=curr;
//         curr=curr->next;
//     }
//     if(l!=NULL){
//         if(lp!=NULL){
//             lp->next=l->next;
//         }
//         else{
//             start=start->next;
//         }
//         delete l;
//     }
//     return start;

// }
// void display(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"empty"<<endl;
//     }
//     else{
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
// }
// int main(){
//     int key;
//     newnode *start=NULL,*last=NULL;
//     start=create(start,last);
//     cout<<endl;
//     cout<<"enter the key "<<endl;
//     cin>>key;
//     start=update(start,key);
//     cout<<endl;
//     display(start);
//     return 0;
// }

//----------------------------------------------------------------------
//stack using link list
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
//  newnode* create(newnode *s,newnode *l){
//     int i,n;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         newnode* node=new newnode;
//         cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// void display(newnode *start){
//        if(start==NULL){
//         cout<<"empty list:"<<endl;
//        }
//        else{
//         newnode *temp=start;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//        }
//     }
// newnode* pop(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"underflow condition:"<<endl;
//         return s;
//     }
//     else if(s->next==NULL){
//         cout<<s->data<<" is delete"<<endl;
//         newnode *p=s;
//         delete p;
//         s=NULL;
//         return s;
        
//     }
//     else{
//         while(temp->next->next!=NULL){
//             temp=temp->next;
//         }
//         newnode *ptr=temp->next;
//         temp->next=NULL;
        
//         cout<<ptr->data<<"is delete"<<endl;
//         delete ptr;
//         return s;
//     }
//  }
//  void peek(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"underflow condition:"<<endl;
//     }
//     else if(s->next==NULL){
//         cout<<s->data<<" is top element"<<endl;
        
//         }
//     else{
//         while(temp->next->next!=NULL){
//             temp=temp->next;
//         }
//         newnode *ptr=temp->next;
//         temp->next=NULL;
        
//         cout<<ptr->data<<"is top element"<<endl;
        

//     }
//  }
//  int main(){
//     newnode *start=NULL,*last=NULL;
//     int n;
//     while(1){
//     cout<<"--task--\n1.push\n2.pop\n3.peek\n4.display\n5.exit"<<endl;
//     cout<<"enter your choice"<<endl;
//     cin>>n;
//     switch(n){
//         case 1: start=create(start,last);break;
//         case 2: start=pop(start);break;
//         case 3: peek(start);break;
//         case 4: display(start);break;
//         case 5: exit(0);
//     }
// }
// return 0;}
//-----------------------------------------------------------------------------
//queue using link list
//  #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
//  newnode* create(newnode *s,newnode *l){
//     int i,n;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         newnode* node=new newnode;
//         cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// void display(newnode *start){
//        if(start==NULL){
//         cout<<"empty list:"<<endl;
//        }
//        else{
//         newnode *temp=start;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//        }
//     }
// newnode* pop(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"underflow condition:"<<endl;
//         return s;
//     }
//     else {
//         newnode *temp=s;
//         s=s->next;
//         delete temp;
//         return s;
//     }
//  }
//  void peek(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"underflow condition:"<<endl;
//     }
//     else if(s->next==NULL){
//         cout<<s->data<<" is top element"<<endl;
        
//         }
//     else{
//         while(temp->next->next!=NULL){
//             temp=temp->next;
//         }
//         newnode *ptr=temp->next;
//         temp->next=NULL;
        
//         cout<<ptr->data<<"is top element"<<endl;
        

//     }
//  }
//  int main(){
//     newnode *start=NULL,*last=NULL;
//     int n;
//     while(1){
//     cout<<"--task--\n1.enqueue\n2.dequeue\n3.display\n4.exit"<<endl;
//     cout<<"enter your choice"<<endl;
//     cin>>n;
//     switch(n){
//         case 1: start=create(start,last);break;
//         case 2: start=pop(start);break;
//         case 3: display(start);break;
//         case 4: exit(0);
//     }
// }
// return 0;}
//-------------------------------------------------------------------------------------------------
/*Given a singly linked list, the task is to delete the middle node of the list.

If the list contains an even number of nodes, there will be two middle nodes. In this case, delete the second middle node.
If the linked list consists of only one node, then return NULL*/
//  #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
//  newnode* create(newnode *s,newnode *l){
//     int i,n;
//     cout<<"enter the number of elements in list:"<<endl;
//     cin>>n;
//     cout<<"enter value:"<<endl;
//     for(i=0;i<n;i++){
//      newnode* node=new newnode;
//        cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// void display(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"empty list:"<<endl;
//     }
//     else{
//         cout<<"list is:"<<endl;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
// }
// int length(newnode *s){
//     int count=0;
//     while(s!=NULL){
//         count++;
//         s=s->next;
//     }
//     return count;
// }
// void update(newnode *s){
//     int count=length(s);
//     int value=count/2;
//     newnode *temp=s,*ptr=NULL;
//    for(int i=0;i<value;i++)
//     {    
//         ptr=temp;
//         temp=temp->next;
      
//     }
//     cout<<"Middle element is:"<<endl;
//     cout<<temp->data<<"deleted"<<endl;
//     ptr->next=temp->next;
//     delete temp;
// }

// int main(){
//     int key;
//     newnode *start=NULL,*last=NULL;
//     start=create(start,last);
//     cout<<endl;
//     display(start);
//     cout<<endl;
//     update(start);
//     cout<<endl;
//     display(start);
//     return 0;
// }
//-----------------------------------------------------------------------------------------------------------
/*Given a singly linked list, the task is to swap linked list elements pairwise.

Examples:

Input : 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL 
Output : 2 -> 1 -> 4 -> 3 -> 6 -> 5 -> NULL*/
//  #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
//  newnode* create(newnode *s,newnode *l){
//     int i,n;
//     cout<<"enter the number of elements in list:"<<endl;
//     cin>>n;
//     cout<<"enter value:"<<endl;
//     for(i=0;i<n;i++){
//      newnode* node=new newnode;
//        cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// void display(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"empty list:"<<endl;
//     }
//     else{
//         cout<<"list is:"<<endl;
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
// }
// int length(newnode *s){
//     int count=0;
//     while(s!=NULL){
//         count++;
//         s=s->next;
//     }
//     return count;
// }
// newnode* update(newnode *s){
//   newnode *curr=s;
//   newnode *prev=NULL,*next=NULL;
//   int count=0;
//   while(curr!=NULL&&curr->next!=NULL){
//     next=curr->next;
//     curr->next=next->next;
//     next->next=curr;
//     if(count++==0){
//         s=next;
//     }
//     else{
//         prev->next=next;
//     }
//     prev=curr;
//     curr=curr->next;
//   }
//   return s;
// }

// int main(){
//     int key;
//     newnode *start=NULL,*last=NULL;
//     start=create(start,last);
//     cout<<endl;
//     display(start);
//     cout<<endl;
//     start=update(start);
//     cout<<endl;
//     display(start);
//     return 0;
// }
//---------------------------------------------------------------------------------------------
/*Given a singly linked list and a key, the task is to count the number of occurrences of the given key in the linked list.

Example :

Input : head: 1->2->1->2->1->3->1 , key = 1
Output : 4*/
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
// newnode* create(newnode *s,newnode *l){
//     int n;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         newnode* node=new newnode();
//         cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
//         }
//         else{
//             l->next=node;
//             l=node;
//         }
//     }
//     return s;
// }
// void update(newnode *start,int k){
//     newnode *curr=start;
//     int count=0;
//     while(curr!=NULL){
//         if(curr->data==k){
//           count++;
//         }
       
//         curr=curr->next;
//     }
//     cout<<endl;
//     cout<<count;
    

// }
// void display(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"empty"<<endl;
//     }
//     else{
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
// }
// int main(){
//     int key;
//     newnode *start=NULL,*last=NULL;
//     start=create(start,last);
//     cout<<endl;
//     cout<<"enter the key "<<endl;
//     cin>>key;
//     update(start,key);
//      return 0;
// }
//------------------------------------------------------------------------------
/*Given the head of a singly linked list, determine whether the list contains a cycle.

A cycle exists if, while traversing the list through next pointers, you encounter a node that has already been visited instead of eventually reaching nullptr.

Examples:

Input: head: 1 -> 3 -> 4 -> 3
Output: true  -----Using Floyd's Cycle-Finding Algorithm with the help of slow and fast pointer*/
// #include<iostream>
// using namespace std;
// struct newnode{
//     int data;
//     newnode *next;
// };
// newnode* create(newnode *s,newnode *l){
//     int n;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         newnode* node=new newnode();
//         cin>>node->data;
//         node->next=NULL;
//         if(s==NULL){
//             s=node;
//             l=node;
          
//         }
//         else{
//             l->next=node;
//             l=node;
           
//         }
//     }
//     return s;
// }
// void update(newnode *start){
//     newnode *slow=start,*fast=start;
//    while(slow&& fast && fast->next){
//         slow=slow->next;
//         fast=fast->next->next;
//    }
//    if(slow==fast){
//     cout<<"true";
//    }
//    else{
//     cout<<"false";
//    }
    
//     }
// void display(newnode *s){
//     newnode *temp=s;
//     if(s==NULL){
//         cout<<"empty"<<endl;
//     }
//     else{
//         while(temp!=NULL){
//             cout<<temp->data<<" ";
//             temp=temp->next;
//         }
//     }
// }
// int main(){
//    newnode *start=NULL,*last=NULL;
//     start=create(start,last);
//     cout<<endl;
//     display(start);
//     cout<<endl;
//     update(start);
//      return 0;
// }
//--------------------------------------------------------------------------------------------------------
/*Given the head of a singly linked list, determine the length of the cycle (loop) if one exists. A cycle occurs
 when a node's next pointer points to a previously visited node in the list. If no cycle is present, return 0.*/
//  #include<iostream>
//  using namespace std;

//     struct Node{
//     int data;
//     Node *next;

//     Node(int val) {
//         data = val;
//         next = NULL;
//     }

//  };
//  void loop(Node *s){
//     Node *slow=s,*fast=s;
//     while(slow!=NULL && fast!=NULL&& fast->next!=NULL){
//         slow=slow->next;
//         fast=fast->next->next;
    
    
//     if(slow==fast){
//         int count=0;
//         Node *temp=slow->next;
//         while(temp!=slow){
//             count++;
//             temp=temp->next;
//         }
//         cout<<count<<endl;
//         return ;
//     }
//       }
    
//         cout<<0<<endl;
    

//  }

//  int main() {
       	
//   struct	Node* head = new Node(25);
//     head->next = new Node(14);
//     head->next->next = new Node(19);
//     head->next->next->next = new Node(33);
//     head->next->next->next->next = new Node(10);
  	
//     head->next->next->next->next->next = head->next->next;
//     loop(head);
// }
//------------------------------------------------------------------------
/*Given a singly linked list L0 -> L1 -> … -> Ln-1 -> Ln. Rearrange the nodes in the list so that the newly formed list is : L0 -> Ln -> L1 -> Ln-1 -> L2 -> Ln-2 ... You are required to do this in place without altering the nodes' values. 

Examples: 

Input:  1 -> 2 -> 3 -> 4
Output: 1 -> 4 -> 2 -> 3  
Explanation: Here n = 4, so the correct order is L0->L3->L1->L2*/
#include<iostream>
using namespace std;
struct newnode{
    int data;
    newnode *next;
};
newnode* create(newnode *s,newnode *l){
    int n;
    cout<<"enter the number of elements:"<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        newnode* node=new newnode();
        cin>>node->data;
        node->next=NULL;
        if(s==NULL){
            s=node;
            l=node;
          
        }
        else{
            l->next=node;
            l=node;
           
        }
    }
    return s;
}
void update(newnode *start){
    newnode *slow=start,*fast=start;
   while( fast && fast->next){
        slow=slow->next;
        fast=fast->next->next;
   }
   newnode *temp=slow,*prv=NULL,*next=NULL;
   
    while(temp!=NULL){
        next=temp->next;
        temp->next=prv;
        prv=temp;
        temp=next;
    }
    slow=prv;
    next=slow;
    temp=start;
    newnode *n2=NULL;
    while(next){
        fast=temp->next;
        temp->next=next;
        n2=next->next;
        next->next=fast;
        temp=fast;
        next=n2;
        
    }

   }
    
    
void display(newnode *s){
    newnode *temp=s;
    if(s==NULL){
        cout<<"empty"<<endl;
    }
    else{
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
    }
}
int main(){
   newnode *start=NULL,*last=NULL;
    start=create(start,last);
    cout<<endl;
    display(start);
    cout<<endl;
    update(start);
    cout<<endl;
    display(start);
     return 0;
}

