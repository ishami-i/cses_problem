#include <iostream>
#include <set>

using namespace std;

int main() {
    int n;
    cin >> n;
    
    set<int> s;
    int b;
    for(int i = 0; i < n; i++) {
        cin >> b;
        s.insert(b);
    }
    cout << s.size() << '\n';
    return 0;
}
