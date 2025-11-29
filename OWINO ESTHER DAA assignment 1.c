Algorithm to Find Maximum Element in an Array
------------------------------------------------
Step 1: Start
Step 2: Read the array and its size N
Step 3: Set max = array[0]
Step 4: For i from 1 to N-1:
         If array[i] > max then set max = array[i]
Step 5: Print max
Step 6: End

------------------------------------------------
C Code (max.c)
------------------------------------------------
#include <stdio.h>

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the elements: ");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Maximum element = %d", max);
    return 0;
}

------------------------------------------------
C++ Code (max.cpp)
------------------------------------------------
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxVal = arr[0];
    for(int i = 1; i < n; i++) {
        if(arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }

    cout << "Maximum element = " << maxVal;
    return 0;
}
