// Online C++ compiler to run C++ program online
#include <iostream>
// int ArraySum(const int *pArr, size_t arrSize); 
template <typename T> 
T ArraySum (T* pArr, size_t size) { // note : we have to use size_t here , cant use T size
    T sum = 0;
    for(size_t i=0 ; i < size ; i++ ){
        sum += pArr[i]; 
    }    
    return sum;
}

int main() {
    // Write C++ code here
    int arr[] = {1, 2, 3};
    float farr[] = {-0.1,0.1};
    std::cout << ArraySum(arr, 3) << std::endl;
    std::cout << ArraySum(farr, 2) << std::endl;

    return 0;
}
