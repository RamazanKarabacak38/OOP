#include "DynamicArray.h"

int DynamicArray::name_counter = 0; //Declaration of name_counter for unique names

//<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<< IMPLEMENTATIONS >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
DynamicArray::DynamicArray(std::string selected_name, int selected_capacity) {
    this->capacity = selected_capacity;
    this->size = 0;
    DynamicArray::name_counter++;
    //Name generator
    if (selected_name == ""){
        this->name = "Dynamic_Array_" + std::to_string(name_counter);
    }
    else {
        this->name = selected_name;
    }
    //Allocation of memory
    this->data = new int[this->capacity];

    std::cout << "New dynamic array has been created by the name of "<< this->name << " and capacity of " << this->capacity << "." << std::endl;
}

DynamicArray::DynamicArray(const DynamicArray& object){
    this->name = object.name;
    this->capacity = object.capacity;
    this->size = object.size;
    //Deepcopy memory allocation
    this->data = new int[this->capacity];
    //Copying elements
    int copy_timer = 0;
    while (copy_timer < this->size) {
        this->data[copy_timer] = object.data[copy_timer];
        copy_timer++;
    }
}

DynamicArray::~DynamicArray() {
    //Releasing memory
    delete[] data;
    std::cout << "Dynamic array named " << this->name << " has been deleted." << std::endl;
}

void DynamicArray::push(int selected_value) {
    //Capacity check
    if (this->size >= this->capacity) {
        doubleSize();
    }
    //Pushing value
    data[size] = selected_value;
    size++;
    std::cout << selected_value << " has been added to the " << this->name << std::endl;
}

void DynamicArray::pop(){
    //Checking if the array is empty
    if (isEmpty()) {
        std::cout << this->name << " is empty, you can't pop anything." << std::endl;
    }
    else {
        //Removing element
        this->size--;
        std::cout << this->data[size] << " has been popped from " << this->name << std::endl;
    }
}

bool DynamicArray::isEmpty() const {
    return this->size == 0;
}

int DynamicArray::get(int selected_index) const {
    //Boundary check
    if (selected_index >= this->size || selected_index < 0){
        throw std::out_of_range("Command get: This index doesn't exists in " + this->name);
    }
    else{
        return this->data[selected_index];
    }
}

void DynamicArray::set(int selected_index, int selected_value){
    //Boundary check
    if (selected_index >= this->size || selected_index < 0) {
        std::cout << "Command set: This index doesn't exists in " << this->name << std::endl;
    }
    else {
        this->data[selected_index] = selected_value;
    }
}

int DynamicArray::getSize() const {
    return this->size;
}

int DynamicArray::getCapacity() const {
    return this->capacity;
}

void DynamicArray::clear() {
    this->size = 0; //Size reset for overwrite
    std::cout << this->name << " has been cleared.";
}

void DynamicArray::print() const {
    int k = 0;
    std::cout << "[";
    while (k < this->size-1) {
        std::cout << this->data[k] << ", ";
        k++;
    }
    std::cout << this->data[this->size-1] << "]" << std::endl;
}

void DynamicArray::doubleSize() {
    this->capacity *= 2;
    int* doubled_data = new int[this->capacity];
    int k = 0;
    while (k < this->size){
        doubled_data[k] = data[k];
        k++;
    }
    delete[] data;
    data = doubled_data;
    std::cout << this->name <<"'s capacity has been doubled." << std::endl;
}

int& DynamicArray::operator[](int selected_index) {
    //Boundary check
    if (selected_index >= this->size || selected_index < 0){
        throw std::out_of_range("Operator [] write: This index doesn't exists in " + this->name);
    }
    return data[selected_index];
}

const int& DynamicArray::operator[](int selected_index) const {
    //Boundary check
    if (selected_index >= this->size || selected_index < 0){
        throw std::out_of_range("Operator [] write: This index doesn't exists in " + this->name);
    }
    return data[selected_index];
}

DynamicArray DynamicArray::operator+(const DynamicArray& object) const {
    //Creating dynamic array for operation
    DynamicArray summed_object(this->size + object.size);
    int k = 0;
    while (k < this->size){
        summed_object.push(this->data[k]);
        k++;
    }
    while (k < summed_object.capacity) {
        summed_object.push(object.data[k-this->size]);
        k++;
    }
    return summed_object;
}

DynamicArray& DynamicArray::operator=(const DynamicArray& object) {
    if (this->data != object.data) {
        delete[] this->data;
        this->capacity = object.capacity;
        this->size = object.size;
        this->data = new int[this->capacity];
        //Copying element of array
        int k = 0;
        while (k < this->size) {
            this->data[k] = object.data[k];
            k++;
        }
    }
    return *this;
}

bool DynamicArray::operator==(const DynamicArray& object) const {
    if (this->size != object.size) return false;
    int k = 0;
    while (k < this->size) {
        if (this->data[k] != object.data[k]) return false;
        k++;
    }
    return true;
}

bool DynamicArray::operator!=(const DynamicArray& object) const {
    if (this->size != object.size) return true;
    int k = 0;
    while (k < this->size) {
        if (this->data[k] != object.data[k]) return true;
        k++;
    }
    return false;
}

std::ostream& operator<<(std::ostream& out, const DynamicArray& selected_array) {
    int k = 0;
    out << "[";
    while (k < selected_array.size-1) {
        std::cout << selected_array.data[k] << ", ";
        k++;
    }
    out << selected_array.data[selected_array.size-1] << "]";
    return out;
}