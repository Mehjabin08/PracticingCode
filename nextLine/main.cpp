#include<iostream>
using namespace std;

int main(){
    int t;
    cin >> t;

    if (t < 1 || t > 200000) {
        cout << "Test case out of range\n";
        return 0;
    }

    int arr1[t];

    for (int i = 0; i < t; i++) {
        int a, v, l, n;
        cin >> a >> v >> l >> n;

        if (a<=0 || a>=27 || v<=0 || v>=27 || l<=0 || l>=27 || n<=0 || n>=27) {
            cout << "Values out of range\n";
            return 0;
        }

        if (v > n && a != l) arr1[i] = 1;
        else arr1[i] = 0;
    }

    for (int i = 0; i < t; i++) {
        cout << (arr1[i] ? "YES" : "NO") << endl;
    }
}
