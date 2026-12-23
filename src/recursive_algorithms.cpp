#include "project/recursive_algorithms.h"

#include <stdexcept>
#include <utility>
#include <vector>

// TODO: Implement factorial recursively.
// Base case: n == 0 or n == 1.
// Recursive case: n * factorial(n - 1).
int factorial(int n) {
    if(n < 0){
        throw std::invalid_argument("invalid input");
    }

    if(n == 0){
        return 1;
    }
    else{
        return n * factorial(n-1);
    }
}

// TODO: Implement an iterative factorial comparison.
int factorialIterative(int n) {
     if(n < 0){
        throw std::invalid_argument("invalid input");
    }

    int result = 1;
    while(n > 1){
        result *= n;
        n--;
    }

    return result;
}

// TODO: Implement fibonacci recursively.
// Base case: fib(0) = 0, fib(1) = 1.
// Recursive case: fib(n) = fib(n - 1) + fib(n - 2).
int fibonacci(int n) {
    if(n < 0){
        throw std::invalid_argument("invalid input");
    }

    if(n == 0){
        return 0;
    }
    if(n == 1){
        return 1;
    }
    return fibonacci(n-1) + fibonacci(n-2);
}

// TODO: Implement iterative fibonacci comparison.
int fibonacciIterative(int n) {
    if(n < 0){
        throw std::invalid_argument("invalid input");
    }
    else if(n == 0){
        return 0;
    }

    int prev = 0;
    int current = 1;
    int next;

    while(n > 1){
        next = prev + current;
        prev = current;
        current = next;
        n--;
    }
    return current;
}

// TODO: Implement recursive binary search on a sorted array.
// Base case: target not found or left > right.
// Recursive case: compare middle element and recurse on the appropriate half.
int binarySearch(const std::vector<int>& array, int target) {
    int size = array.size();

    if(size == 0){
        return -1;
    }
    else if(size == 1){
        if(array[0] == target){
            return 0;
        }
        else{
            return -1;
        }
    }
    else{
        return binarySearchHelper(array, target, 0, size-1);
    }
}

int binarySearchHelper(const std::vector<int>& array, int target, int left, int right){
    if(left > right){
        return -1;
    }

    int middle = (left+right)/2;

    if(array[middle] == target){
        return middle;
    }
    else if(array[middle] < target){
        left = middle+1;
        return binarySearchHelper(array, target, left, right);
    }
    else if(array[middle] > target){
        right = middle-1;
        return binarySearchHelper(array, target, left, right);
    }
    else{
        return -1;
    }
}

// TODO: Implement iterative binary search comparison.
int binarySearchIterative(const std::vector<int>& array, int target) {
    int left = 0;
    int right = array.size()-1;
    int middle = (left+right) / 2;

    while(left <= right){
        if(array[middle] > target){
            right = middle -1;
            middle = (left+right) / 2;
        }
        else if(array[middle] < target){
            left = middle +1;
            middle = (left+right) / 2;
        }
        else if(array[middle] == target){
            return middle;
        }
        else{
            return -1;
        }
    }
    
    return -1;
}

// TODO: Implement recursive array sum.
// Base case: empty array.
// Recursive case: first element + arraySum(rest-of-array).
int arraySum(const std::vector<int>& array) {
    std::vector<int> sumThisArray = array;
    if(sumThisArray.empty()){
        return 0;
    }
    else{
        int partialSum = sumThisArray.back();
        sumThisArray.pop_back();
        return partialSum + arraySum(sumThisArray);
    }

}

// TODO: Implement iterative array sum comparison.
int arraySumIterative(const std::vector<int>& array) {
    int sum = 0;

    for(int x = 0; x < array.size(); x++){
        sum += array[x];
    }
    return sum;
}

// TODO: Implement recursive in-place reversal.
// Base case: size <= 1.
// Recursive case: swap first and last elements, then recurse on the remaining middle.
void reverseArray(std::vector<int>& array) {
    int left = 0;
    int right = array.size()-1;

    reverseArrayHelper(array, left, right);
}

void reverseArrayHelper(std::vector<int>& array,int left,int right){
    if(left < right){
    
        //swap varaibles
        int temp = array[left];
        array[left] = array[right];
        array[right] = temp;

        //shrink range
        left += 1;
        right -= 1;

        reverseArrayHelper(array, left, right);
    }
    else{
        return;
    }
}

// TODO: Implement iterative reverse comparison.
void reverseArrayIterative(std::vector<int>& array) {
    int left = 0;
    int right = array.size()-1;

    while(left < right){
        int temp = array[left];

        //swap varaibles
        array[left] = array[right];
        array[right] = temp;

        //shrink range
        left += 1;
        right -= 1;
    }
}
