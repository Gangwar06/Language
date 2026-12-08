#include<iostream>
using namespace std;

void InputArray(int arr[], int n);
void UpdateArray(int arr[], int n);
void UpdatedArray(int arr[], int n);

int main(){
    int n;
    cout<<"enter the size of the array: ";
    cin>>n;
    int arr[n];
    InputArray(arr, n);
    UpdateArray(arr, n);
    UpdatedArray(arr, n);
    return 0;
}

void InputArray(int arr[], int n){
    cout<<"enter the elements of the array: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
}

void UpdateArray(int arr[], int n){
    int index, value;
    cout<<"enter the index of the elements to be updated : ";
    cin>>index;
    cout<<"enter the value to be updated : ";
    cin>>value;
    for(int i=0; i<n; i++){
        if(index >=0 && index < n ){
            arr[index] = value;
        }
    }
}

void UpdatedArray(int arr[], int n){
    cout<<"\nupdate array: ";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}