#include <iostream>
#include <vector>
#include <algorithm>

void fun1(int arr[],int len)
{
    int min_idx=0;
    for (int i=1;i<len;i++)
    {
        if(arr[i]<arr[min_idx]){
            min_idx=i;
        }
    }
    std::swap(arr[0],arr[min_idx]);
}

void fun2(std::vector<int>&arr)
{
    auto min_it=std::min_element(arr.begin(),arr.end());
    std::swap(arr[0],*min_it);
}

int main(){
    std::vector<int> arr(5);
    for (int i=0;i<5;i++){
        std::cin>>arr[i];
    }
    fun2(arr);
    for (int i=0;i<5;i++){
        std::cout<<arr[i]<<" ";
    }
    return 0;
}