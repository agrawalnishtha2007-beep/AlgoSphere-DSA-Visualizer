#ifndef SORTING_HPP
#define SORTING_HPP

#include <vector>

enum class StepType {
    Compare,
    Swap,
    Shift,
    Insert
};

struct SortStep {
    StepType type;
    int index1;
    int index2;
    int value;
};
void bubbleSort(std::vector<int>& arr,
                std::vector<SortStep>& steps);
void selectionSort(std::vector<int>&arr,
                   std::vector<SortStep>&steps);
void insertionSort(std::vector<int>&arr,
                    std::vector<SortStep>&steps);
#endif