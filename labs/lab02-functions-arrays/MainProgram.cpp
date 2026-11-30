#include "functions.hpp"
#include <stdexcept>

// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
    }
    return sum;
}

int findMax(const int arr[], int n) {
    int max=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]>max)
            max=arr[i];
    }
    return max;
}
void reverseArray(int arr[], int n) {
    for(int i=0;i<n/2;i++){
        int t=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=t;
    }
}
bool isSorted(const int arr[], int n) {
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j])
                return false;
        }
    }
    return true;
}
int countGreaterThanAverage(const int arr[], int n) {
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i] * n > sumArray(arr,n))
            count++;
    }
    return count;
}
