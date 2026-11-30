#include<iostream>
using namespace std;

int b[100];
void merge(int a[], int lb, int mid, int ub){
    int i =lb, j= mid+1, k=lb;
    while(i<=mid && j<=ub){
        if(a[i]<a[j]){
            b[k]=a[i];
            k++;
            i++;
        }
        else{
            b[k]=a[j];
            k++;
            j++;
        }
    }
    while(i<=mid){
        b[k]=a[i];
        k++;
        i++;
    }
    while(j<=ub){
        b[k]=a[j];
        k++;
        j++;
    }
    for(int m=lb; m<=ub; m++){
        a[m]=b[m];
    }
}
void mergesort(int a[], int lb, int ub){
    if(lb<ub){
        int mid =(lb+ub)/2;
        
        mergesort(a, lb, mid);
        mergesort(a, mid+1, ub);

        merge(a,lb,mid,ub);
    }
}
int main(){
    int n, a[100];
    cout<<"Enter number of elements in the array:";
    cin>>n;
    cout<<"Enter elements of array:";
    for(int i=0;i<n; i++){
        cin>>a[i];
    }
    mergesort(a,0,n-1);

    cout<<"Sorted Array: ";
    for(int i=0; i<n; i++){
        cout<<a[i]<<" ";
    }
    return 0;
}

