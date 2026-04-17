#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H
#include <iostream>
#include <string>
#include <stdexcept>

class DynamicArray {
    private:
        int* data; //Dynamic array pointer
        int size; //Current element count
        int capacity; //Maximum element count
        std::string name; //Name of the array
        static int name_counter; //Static counter for unique array names

    public:
        //Constructor with parameters and default value.
        DynamicArray(std::string selected_name = "", int selected_capacity = 2);
        DynamicArray(int selected_capacity) : DynamicArray("", selected_capacity) {};
        //Destructor
        virtual ~DynamicArray();
        //Deepcopy constructor
        DynamicArray(const DynamicArray& object);

        //Core methods
        virtual void push(int selected_value); //Add an element to the end
        void pop(); //Remove last element
        bool isEmpty() const; //Checks if array has a element or not
        int get(int selected_index) const; //Returns value at the index
        void set(int selected_index, int selected_value); //Changes value at the index
        //Get private members
        int getSize() const;
        int getCapacity() const;

        void clear(); //Erases everything in an array
        void print() const; //Prints the entire array

        void doubleSize(); //Doubles the size of array

        // Operator Overloading
        int& operator[](int selected_index); //Write access with indexes
        const int& operator[](int index) const; //Read access with indexes
        DynamicArray operator+(const DynamicArray& object) const;   //Merge two arrays
        DynamicArray& operator=(const DynamicArray& object); //Deepcopy an array
        bool operator==(const DynamicArray& object) const; //Checks if the two arrays are same
        bool operator!=(const DynamicArray& object) const; //Checks if the two arrays are different
        friend std::ostream& operator<<(std::ostream& out, const DynamicArray& selected_array); //std::cout compatability
    
};

#endif