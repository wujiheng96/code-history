#include <iostream>
#include <iomanip>
int main()
{
    //for循环写法
    #if 1
    for (int i=1; i <= 9; i++) {
        for (int j = 1; j <= i; j++) {
            std::cout << j << "x" << i << "=" <<std::setw(2) << std::left << i*j <<" ";
        }
        std::cout << '\n';
    }
    #endif

    //while循环写法
    // #if 1
    // int i=0;
    // while (i++<9){
    //     int j=0;
    //     while (j++<i){
    //         std::cout<<j<<"x"<<i<<"="<<std::setw(2)<<std::left<<i*j<<" ";
    //     }
    //     std::cout<<'\n';
    // }
    // #endif
    return 0;
}