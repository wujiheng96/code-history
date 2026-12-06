#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
using namespace std;

struct node {
    string name;
    string rank;
    int value;
    int grade;
    int pos;
};

map<string,int> mp;

bool cmp(node& a , node& b)
{
    if(a.value != b.value) return a.value > b.value;
    return a.pos < b.pos;
}

bool cmp1(node& a , node& b)
{
    if(a.rank != b.rank) return mp[a.rank] < mp[b.rank];
    if(a.grade != b.grade) return a.grade > b.grade;
    else return a.pos < b.pos;
}

int main() {
    int n;
    cin >> n;
    vector<node> arr(n);

    mp["BangZhu"] = 0;
    mp["FuBangZhu"] = 1;
    mp["HuFa"] = 2;
    mp["ZhangLao"] = 3;
    mp["TangZhu"] = 4;
    mp["JingYing"] = 5;
    mp["BangZhong"] = 6;

    for (node& val : arr) cin >> val.name >> val.rank >> val.value >> val.grade;
    for (int i = 0; i < n; i++) arr[i].pos = i;

    sort(arr.begin() + 3, arr.end(), cmp);

    for (int i = 1; i <= n - 3; i++) {
        if(i == 1 || i == 2) arr[2 + i].rank = "HuFa";
        else if(i >= 3 && i <= 6) arr[2 + i].rank = "ZhangLao";
        else if(i >= 7 && i <= 13) arr[2 + i].rank = "TangZhu";
        else if(i >= 14 && i <= 38) arr[2 + i].rank = "JingYing";
        else arr[2 + i].rank = "BangZhong";
    }

    sort(arr.begin() + 3, arr.end(), cmp1);

    for (int i = 0; i < n; i++) cout << arr[i].name << ' ' << arr[i].rank << ' ' << arr[i].grade << '\n';
    return 0;
}