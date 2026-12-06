#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    int toy_count, order_count;
    cin>>toy_count>>order_count;
    vector<pair <bool,string> > arr(toy_count);

    for (int i = 0; i < toy_count; i++)
    {
        cin>>arr[i].first>>arr[i].second;
    }

    int index = 0;
    while (order_count--)
    {
        int direction, step;
        cin>>direction>>step;

        if(arr[index].first == true)
        {
            direction = !direction;
        }

        if(direction == 0)
        {
            index-=step;
            if(index < 0)
            {
                index+=toy_count;
            }
        }

        else  
        {
            index+=step;
            if(index >= toy_count)
            {
                index %= toy_count;
            }
        }
    }

    cout<<arr[index].second<<'\n';

    return 0;
}