#include <iostream>
#include <cstring>
using namespace std;

int main() {
    ios::sync_with_stdio(false); 
    cin.tie(nullptr);
    
    char s[200005];
    cin >> s;
    int len = strlen(s);
    long long count = 0;  
    int cnt[256] = {0};          
    long long pos_sum[256] = {0};
    for (int k = 0; k < len; k++) {
        char current_char = s[k];
        
      
        count += (long long)(k - 1) * cnt[current_char] - pos_sum[current_char];
        

        cnt[current_char]++;
        pos_sum[current_char] += k;
    }
    
    cout << count << '\n'; 
    return 0;
}