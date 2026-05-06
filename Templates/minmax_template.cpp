// Online C++ compiler to run C++ program online
#include <iostream>
// std::pair<int,int> MinMax(const int *pArr, size_t arrSize) ;  ; //Return the smallest and largest element in a pair

template <typename T>
std::pair<T, T> MinMax(T* pArr, size_t size) { // note : we have to use size_t here , cant use T size
    T min = pArr[0];
    T max = pArr[0];
    if (size < 1) return {min , max};
    for(size_t i=1 ; i < size ; i++ ){
         if (pArr[i] < min) min = pArr[i];
         if (pArr[i] > max) max = pArr[i];
         
    }    
    return {min,max};
}

int main() {
    // Write C++ code here
    int arr[] = {1, 2, 3};
    float farr[] = {-0.1,0.1};
    auto p1 = MinMax(arr, 3);
    auto p2 = MinMax(farr, 2); 

    std::cout << p1.first <<"," << p1.second<< std::endl;
    std::cout << p2.first <<"," << p2.second<< std::endl;

    return 0;
}
