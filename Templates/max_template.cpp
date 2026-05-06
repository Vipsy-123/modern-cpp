#include <iostream>
template <typename M> 
M Max(M a , M b){
    return a > b ? a : b ;
}

int main() {
    // Write C++ code here
    auto int_max = Max(2,3);
    std::cout << int_max << std::endl;
    
    auto float_max = Max(2.0 , 0.1);
    std::cout << float_max << std::endl;
    
    auto bool_max = Max(true , false);
    std::cout << bool_max << std::endl;
    
    auto char_max = Max('a' , 'z');
    std::cout << char_max << std::endl;
    return 0;
}
