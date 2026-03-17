//bubble sort
// #include<iostream>
// using namespace std;
// void sort(int arr[],int n){
//     for(int i=0;i<n;i++){
//       for(int j=0;j<n-i-1;j++){
//            if(arr[j]>arr[j+1]){
//             swap(arr[j],arr[j+1]);
//            }
//       }
//     }
// }
// int main(){
//     int n;
//     cout<<"enter the number of elements:"<<endl;
//     cin>>n;
//     int arr[n];
//     cout<<"enter "<<n<<" elements:"<<endl;
//     for(int i=0;i<n;i++){
//         cin>>arr[i];
//     }
//     sort(arr,n);
//     cout<<"sorted array is:"<<endl;
//     for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }

//selection sort -- sorted part and unsorted part n-1 iterations
// #include<iostream>
// using namespace std;
// void sort(int arr[],int n){
//     for(int i=0;i<n;i++){
//         int si=i;
//         for(int j=i+1;j<n;j++){
//             if(arr[j]<arr[si]){
//                 si=j;
//             }
//         }
//         swap(arr[i],arr[si]);
//     }
        
// }
// int main(){
//     int n;
//     cout<<"enter the number of element:"<<endl;
//     cin>>n;
//      int arr[n];
//      cout<<"enter "<<n<<" elements "<<endl;
//      for(int i=0;i<n;i++){
//         cin>>arr[i];
//      }
//      sort(arr,n);
//      cout<<"sorted array is :"<<endl;
//      for(int i=0;i<n;i++){
//         cout<<arr[i]<<" ";
//      }
//     return 0;
// }

//insertion sort
#include<iostream>
using namespace std;
void sort(int arr[],int n){
    
}
int main(){
    int n;
    cout<<"enter the number of elements:"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter "<<n <<" elements:"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr,n);
    cout<<"sorted array is:"<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}
//---------------------------------------------------------------------
/*/-> QUICK SORT

/*#include<stdio.h>
void swap(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;

}
int partition(int a[],int low,int high)  //returns the index of pivot element
{
    int j=low-1;
    int i=low;
    int pivot=a[high];
    for(int i=low;i<=high-1;i++)
    {
        if(a[i]<pivot)
        {
            j++;
            swap(&a[i],&a[j]);
        }
    }
    swap(&a[j+1],&a[high]);
    return j+1;

}
void quicksort(int a[],int low,int high)
{
    if(low<high)
    {
        int pivot;
        pivot=partition(a,low,high);
        quicksort(a,low,pivot-1);
        quicksort(a,pivot+1,high);
    }

}
int main()
{
    int arr[15];
    int n;
    printf("enter the number of elements=");
    scanf("%d",&n);
    printf("enter the elements");
    for(int i=0;i<n;i++)
    scanf("%d",&arr[i]);
    quicksort(arr,0,n-1);
    printf("sorted array is\n");
    for(int i=0;i<n;i++)
    printf("%d\t",arr[i]);
    return 0;
}*/
//------------------------------------------------
// COUNTING SORT!!


//#include<stdio.h>

/*
void count_sort(int a[],int b[],int k,int n)
{
    int c[k];
    for(int i=0;i<=k;i++)
    // initialising the count array with "0".
    c[i]=0;

    //preparing the counting array.
    for(int i=0;i<n;i++)
    {
        c[a[i]]++;
    }

    // for making the cumulative counting array.
    for(int i=1;i<=k;i++)
    {
        c[i]=c[i]+c[i-1];
    }

    for(int i=n-1;i>=0;i--)
    {
        b[c[a[i]]-1]=a[i];
        c[a[i]]--;
    }


}

int main()
{
    int a[15];
    int n,k;
    printf("enter the number of elements=");
    scanf("%d",&n);

    int b[n];
    printf("enter the elements");
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
    k=a[0];

    for(int i=1;i<n;i++)
    {
        if(a[i]>k)
        k=a[i];
    }
    count_sort(a,b,k,n);

    printf("sorted array is\n");
    for(int i=0;i<n;i++)
    printf("%d\t",b[i]);

    return 0;
}
*/
//-------------------------------------------------------
//-> MERGE S0RT

/*#include<stdio.h>
void merge(int a[],int beg,int mid,int end)
{
    int i=beg;
    int j=mid+1;
    int k=0;
    int temp[end-beg+1];
    while(i<=mid && j<=end)
    {
        if(a[i]<a[j])
        temp[k++]=a[i++];
        else
        temp[k++]=a[j++];
    }
    while(i<=mid)
    temp[k++]=a[i++];

    while(j<=end)
    temp[k++]=a[j++];

    //for copying the temporary array into main array

    for(i=beg,k=0;i<=end;i++,k++)
    a[i]=temp[k];

}

void mergesort(int arr[],int beg,int end)
{
    if(beg<end)
    {
        int mid=(beg+end)/2;
        mergesort(arr,beg,mid);
        mergesort(arr,mid+1,end);
        merge(arr,beg,mid,end);
    }
}

int main()
{
    int arr[15];
    int n;
    printf("enter the number of elements=");
    scanf("%d",&n);
    printf("enter the elements");
    for(int i=0;i<n;i++)
    scanf("%d",&arr[i]);
    mergesort(arr,0,n-1);
    printf("sorted array is\n");
    for(int i=0;i<n;i++)
    printf("%d\t",arr[i]);
    return 0;
}*/