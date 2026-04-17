#ifndef UNIQUE_ARRAY_H
#define UNIQUE_ARRAY_H
#include "DynamicArray.h"

//Derived Class: UniqueArray
class UniqueArray:public DynamicArray {
    public:
        //Constructors
        UniqueArray(std::string selected_name = "", int selected_capacity = 2);
        UniqueArray(int selected_capacity);

        void push(int selected_value) override;//Push functions that checks for uniqueness

        bool contains(int selected_value) const;//Checks if value exists in array
};

#endif