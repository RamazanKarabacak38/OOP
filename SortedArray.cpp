#include "SortedArray.h"

SortedArray::SortedArray(std::string selected_name, int selected_capacity):DynamicArray(selected_name, selected_capacity) {}
SortedArray::SortedArray(int selected_value):DynamicArray(selected_value) {}

void SortedArray::push(int selected_value) {
    //Capacity check
    if (this->getSize() >= this->getCapacity()) {
        this->doubleSize();
    }
    //Adding element to the last index
    DynamicArray::push(selected_value);
    //Sorting array
    int counter = this->getSize()-1;
    while (counter > 0) {
        if (this->get(counter-1) > this->get(counter)) {
            this->set(counter, this->get(counter-1));
            this->set(counter-1,selected_value);
            counter--;
        }
        else {
            break;
        }
    }
}
//Binary search algorithm
int SortedArray::binarySearch(int selected_value) const {
    int start = 0;
    int finish = this->getSize() - 1;
    while (start <= finish){
        int middle = (start+finish)/2;

        if (this->get(middle) == selected_value){
            //Value found
            return middle;
        }
        else if(this->get(middle) < selected_value){
            start = middle + 1;
        }
        else {
            finish = middle - 1;
        }
    }
    //Value doesn't found
    std::cout << selected_value << " doesn't exists in this sorted array" << std::endl;
    return -1;
}
