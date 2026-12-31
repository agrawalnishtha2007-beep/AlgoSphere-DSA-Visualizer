#include "sorting.hpp"
#include <algorithm>

using namespace std;

void bubbleSort(vector<int>&arr, vector<SortStep>&steps) {
    int n=arr.size();
    for(int i=0; i<n-1; i++) {
        for(int j=0; j<n-i-1; j++) {
            
            steps.push_back({StepType::Compare,j,j+1,0});
            if(arr[j]>arr[j+1]) {
                steps.push_back({StepType::Swap,j,j+1,0});
                swap(arr[j],arr[j+1]);
            }
        }
    }
}


void selectionSort(vector<int>&arr,vector<SortStep>&steps) {
    int n=arr.size();
    for(int i=0; i<n-1; i++) {
        int smallestIdx=i;
        for(int j=i+1; j<n; j++) {
            steps.push_back({StepType::Compare,smallestIdx,j,0});

            if(arr[j]<arr[smallestIdx]) {
                smallestIdx=j;
            }
        }
        if(smallestIdx!=i) {
            steps.push_back({StepType::Swap,i,smallestIdx,0});
            swap(arr[i],arr[smallestIdx]);
        }
    }
}


void insertionSort(vector<int>&arr,vector<SortStep>&steps) {
    int n=arr.size();
    for(int i=1; i<n; i++) {
        int curr=arr[i];
        int prev=i-1;
        while(prev>=0 && arr[prev]>curr) {
            steps.push_back({StepType::Compare,prev,prev+1,curr});
            steps.push_back({StepType::Shift,prev,prev+1,arr[prev]});
            arr[prev+1]=arr[prev];
            prev--;
        }
        if(prev>=0) {
            steps.push_back({StepType::Compare,prev,prev+1,curr});
        }
        steps.push_back({StepType::Insert,prev+1,-1,curr});
        arr[prev+1]=curr;
    }
}