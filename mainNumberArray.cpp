#include "NumberArray.h"
#include <iostream>
#include <iomanip>
#include <random>

using namespace std;

int main() {
    cout << fixed << setprecision(1);
    cout << "========== NUMBER ARRAY CLASS TEST PROGRAM ==========" << endl << endl;
    
    // Test 1: Default constructor
    cout << "----- Test constructors -----" << endl;
    cout << "From default constructor: Array of size 10" << endl;
    NumberArray arr1;
    arr1.print();
    cout << endl;
    
    // Test 2: Constructor with parameters
    cout << "From constructor with parameters: Array of size 15" << endl;
    NumberArray arr2(15);
    arr2.print();
    cout << endl;
    
    // Test 3: Test mutator function
    cout << "----- Test mutator -----" << endl;
    cout << "Filling array with random numbers:" << endl;
    
    // Seed for reproducible random numbers
    srand(42);
    
    // Fill arr2 with random numbers similar to example
    double testNumbers[] = {11.1, 55.0, 4.8, 47.8, 62.6, 11.9, 62.9, 88.5, 6.2, 3.5, 
                           41.3, 91.9, 24.1, 73.5, 25.7};
    
    for (int i = 0; i < 15; i++) {
        arr2.setNumber(i, testNumbers[i]);
    }
    
    cout << "Array filled with numbers:" << endl;
    arr2.print();
    cout << endl;
    
    // Test out of bounds index
    cout << "Trying to set a number with an out of bounds index (20):" << endl;
    arr2.setNumber(20, 99.9);
    cout << endl;
    
    // Test 4: Test accessor functions
    cout << "----- Test accessors -----" << endl;
    
    cout << "Access item at index 5: " << arr2.getNumber(5) << endl;
    cout << "Access item at index 20 (out of bounds): " << arr2.getNumber(20) << endl;
    cout << endl;
    
    // Test 5: Statistical functions
    cout << "----- Test statistical functions -----" << endl;
    cout << "The minimum value in the array is: " << arr2.getMin() << endl;
    cout << "The maximum value in the array is: " << arr2.getMax() << endl;
    cout << "The average of the values in the array is: " << arr2.getAverage() << endl;
    cout << endl;
    
    // Test 6: Test with another array
    cout << "----- Additional tests -----" << endl;
    NumberArray arr3(8);
    arr3.fillRandom(1.0, 50.0);
    cout << "New array of size 8 with random numbers (1-50):" << endl;
    arr3.print();
    cout << "Min: " << arr3.getMin() << endl;
    cout << "Max: " << arr3.getMax() << endl;
    cout << "Avg: " << arr3.getAverage() << endl;
    cout << endl;
    
    // Test 7: Test invalid constructor parameter
    cout << "Test invalid constructor parameter (size = -5):" << endl;
    NumberArray arr4(-5);
    cout << "Actual size used: " << arr4.getSize() << endl;
    arr4.print();
    cout << endl;
    
    // Test 8: Test copy constructor and assignment
    cout << "----- Test copy operations -----" << endl;
    NumberArray arr5 = arr2;  // Copy constructor
    cout << "Copied array:" << endl;
    arr5.print();
    
    // Modify original, copy should not change
    arr2.setNumber(0, 999.9);
    cout << "Original array after modification:" << endl;
    arr2.print();
    cout << "Copied array (should be unchanged):" << endl;
    arr5.print();
    cout << endl;
    
    // Objects will be destroyed when going out of scope
    cout << "----- End of tests -----" << endl;
    cout << "Destructors will be called as objects go out of scope..." << endl;
    
    return 0;
}