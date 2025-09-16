#include <iostream>
#include <unordered_map>

using namespace std;

int main() {
    int t;
    cin>>t;
    unordered_map<int, int> mp;
    while(t--) {
        int a;
        cin>>a;
        mp[a]++;
    }
    cout<<mp[1]<<'\n'<<mp[5]<<'\n'<<mp[10]<<'\n';
    return 0;
}