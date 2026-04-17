#ifndef SORTED_ARRAY_H
#define SORTED_ARRAY_H
#include "DynamicArray.h"

//Derived Class: SortedArray
class SortedArray:public DynamicArray {
    public:
        //Constructors
        SortedArray(std::string selected_name = "", int selected_capacity = 2); 
        SortedArray(int selected_capacity);

        void push(int selected_value) override; //Sorting push function 

        int binarySearch(int selected_value) const; //Binary search for selected value
};

#endif