#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

#include <iostream>

class NumberArray {
private:
    int size;            // Size of the array
    double* array;       // Pointer to dynamic array
    
    // Static constants
    static const int DEFAULT_SIZE = 10;
    static const double DEFAULT_RETURN;
    
    // Private validation function
    bool isValidIndex(int index) const {
        return (index >= 0 && index < size);
    }
    
public:
    // Constructor with default parameter
    NumberArray(int size = DEFAULT_SIZE);
    
    // Destructor
    ~NumberArray();
    
    // Copy constructor (Rule of Three)
    NumberArray(const NumberArray& other);
    
    // Assignment operator (Rule of Three)
    NumberArray& operator=(const NumberArray& other);
    
    // Mutator function
    void setNumber(int index, double value);
    
    // Accessor function
    double getNumber(int index) const;
    
    // Statistical functions
    double getMin() const;
    double getMax() const;
    double getAverage() const;
    
    // Utility function
    void print() const;
    
    // Getter for size
    int getSize() const { return size; }
    
    // Fill with random numbers for testing
    void fillRandom(double min = 0.0, double max = 100.0);
};

#endif // NUMBERARRAY_H