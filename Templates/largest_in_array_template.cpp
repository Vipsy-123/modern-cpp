// Online C++ compiler to run C++ program online
#include <iostream>
// int Max(const int *pArr, size_t arrSize) ; //Return the largest element in the array
template <typename T> 
T Max (T* pArr, size_t size) { // note : we have to use size_t here , cant use T size
    T largest = pArr[0];
    if (size < 1) return largest;
    for(size_t i=1 ; i < size ; i++ ){
         if (pArr[i] > largest) largest = pArr[i];
    }    
    return largest;
}

int main() {
    // Write C++ code here
    int arr[] = {1, 2, 3};
    float farr[] = {-0.1,0.1};
    std::cout << Max(arr, 3) << std::endl;
    std::cout << Max(farr, 2) << std::endl;

    return 0;
}
