#include "NumberArray.h"
#include <iostream>
#include <iomanip>
#include <random>
#include <algorithm>
#include <stdexcept>

using namespace std;

// Initialize static constant
const double NumberArray::DEFAULT_RETURN = 10000.0;

// Constructor
NumberArray::NumberArray(int arraySize) : size(arraySize) {
    // Validate size
    if (size <= 0) {
        size = DEFAULT_SIZE;
        cerr << "Warning: Invalid size provided. Using default size: " 
             << DEFAULT_SIZE << endl;
    }
    
    // Allocate memory and initialize to 0
    array = new double[size];
    for (int i = 0; i < size; i++) {
        array[i] = 0.0;
    }
    
    cout << "Constructor: Created array of size " << size << endl;
}

// Destructor
NumberArray::~NumberArray() {
    delete[] array;
    cout << "The destructor is running (array of size " << size << ")" << endl;
}

// Copy constructor
NumberArray::NumberArray(const NumberArray& other) : size(other.size) {
    array = new double[size];
    for (int i = 0; i < size; i++) {
        array[i] = other.array[i];
    }
    cout << "Copy constructor called" << endl;
}

// Assignment operator
NumberArray& NumberArray::operator=(const NumberArray& other) {
    if (this != &other) {
        delete[] array;
        size = other.size;
        array = new double[size];
        for (int i = 0; i < size; i++) {
            array[i] = other.array[i];
        }
    }
    cout << "Assignment operator called" << endl;
    return *this;
}

// Mutator function
void NumberArray::setNumber(int index, double value) {
    if (!isValidIndex(index)) {
        cerr << "The index is out of the bounds of the array, number not stored" 
             << endl;
        return;
    }
    array[index] = value;
}

// Accessor function
double NumberArray::getNumber(int index) const {
    if (!isValidIndex(index)) {
        cerr << "The index is out of the bounds of the array, returning default" 
             << endl;
        return DEFAULT_RETURN;
    }
    return array[index];
}

// Statistical functions
double NumberArray::getMin() const {
    if (size == 0) return 0.0;
    
    double minVal = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] < minVal) {
            minVal = array[i];
        }
    }
    return minVal;
}

double NumberArray::getMax() const {
    if (size == 0) return 0.0;
    
    double maxVal = array[0];
    for (int i = 1; i < size; i++) {
        if (array[i] > maxVal) {
            maxVal = array[i];
        }
    }
    return maxVal;
}

double NumberArray::getAverage() const {
    if (size == 0) return 0.0;
    
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += array[i];
    }
    return sum / size;
}

// Utility function
void NumberArray::print() const {
    cout << fixed << setprecision(1);
    cout << "Array contents (" << size << " elements):" << endl;
    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
        if ((i + 1) % 10 == 0) cout << endl; // New line every 10 elements
    }
    if (size % 10 != 0) cout << endl; // Final newline if needed
}

// Fill with random numbers
void NumberArray::fillRandom(double min, double max) {
    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<> dis(min, max);
    
    for (int i = 0; i < size; i++) {
        array[i] = dis(gen);
    }
}