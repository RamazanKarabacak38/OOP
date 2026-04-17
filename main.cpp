#include "DynamicArray.h"
#include "SortedArray.h"
#include "UniqueArray.h"
#include <iostream>
#include <string>
#include <stdexcept>

int main() {
    std::cout << "<<<< DynamicArray Test >>>>" << std::endl;

    // 1. DynamicArray test
    DynamicArray arr1;
    arr1.push(10);
    arr1.push(20);
    arr1.push(30);
    std::cout << "arr1: ";
    arr1.print();

    // 2. Index operator
    arr1[1] = 25;
    std::cout << "arr1[1] = " << arr1[1] << std::endl;

    // 3. Merge operator
    DynamicArray arr2("Second_array");
    arr2.push(40);
    arr2.push(50);
    DynamicArray arr3 = arr1 + arr2;
    std::cout << "arr1 + arr2 = ";
    arr3.print();

    // 4. Equality test
    DynamicArray arr4;
    arr4.push(10);
    arr4.push(25);
    arr4.push(30);
    std::cout << "arr1 == arr4: " << (arr1 == arr4 ? "Yes" : "No") << std::endl;

    // 5. Cout test
    std::cout << "arr1 (ostream): " << arr1 << std::endl;

    std::cout << "\n<<<< SortedArray Test >>>>" << std::endl;

    // 6. SortedArray test
    SortedArray sorted;
    sorted.push(50);
    sorted.push(10);
    sorted.push(30);
    sorted.push(20);
    std::cout << "sorted: ";
    sorted.print();

    int index = sorted.binarySearch(30);
    std::cout << "found 30, index: " << index << std::endl;

    index = sorted.binarySearch(100);
    std::cout << "searching 100: " << (index == -1 ? "Doesn't found" : "Found") << std::endl;

    std::cout << "\n<<<< UniqueArray Test >>>>" << std::endl;

    // 7. UniqueArray test
    UniqueArray unique;
    unique.push(10);
    unique.push(20);
    unique.push(10);  //Should be rejected
    unique.push(30);
    std::cout << "unique: ";
    unique.print();

    std::cout << "Is it contains 20? " << (unique.contains(20) ? "Yes" : "No") << std::endl;
    std::cout << "Is it contains 100? " << (unique.contains(100) ? "Yes" : "No") << std::endl;

    std::cout << "\n<<<< Memory Management Test >>>>" << std::endl;

    // 8. Copy constructor test
    DynamicArray arr5(arr1);
    std::cout << "arr5 (copy of arr1): ";
    arr5.print();
    arr5[0] = 999;
    std::cout << "arr5[0] modified: ";
    arr5.print();
    std::cout << "arr1 (needs to remain unchanged): ";
    arr1.print();



    // 9. Pop and clear test
    std::cout << "\narr1.pop() called..." << std::endl;
    arr1.pop();
    arr1.print();

    std::cout << "arr1.clear() called..." << std::endl;
    arr1.clear();
    std::cout << "Is arr1 empty? " << (arr1.isEmpty() ? "Yes" : "No") << std::endl;
    
    std::cout << "\n<<<< All Tests Completed Succesfully >>>>" << std::endl;

    return 0;
}