#include "UniqueArray.h"

UniqueArray::UniqueArray(std::string selected_name, int selected_capacity):DynamicArray(selected_name, selected_capacity) {}
UniqueArray::UniqueArray(int selected_capacity):DynamicArray(selected_capacity) {}

void UniqueArray::push(int selected_value) {
    //Capacity check
    if (this->getSize() >= this->getCapacity()) {
        doubleSize();
    }
    //Containment check
    if (contains(selected_value)) {
        std::cout << "Value is already in the unique array." << std::endl;
    }
    else {
        DynamicArray::push(selected_value);
    }
}

bool UniqueArray::contains(int selected_value) const {
    //Checking every index for containment
    int control_index = 0;
    while (control_index < this->getSize()) {
        if (this->get(control_index) == selected_value){
            return true;
        }
        control_index++;
    }

    return false;
}