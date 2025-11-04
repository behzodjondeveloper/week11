#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v;
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int num;
    cout << "Enter the numbers:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> num;
        v.push_back(num);
    }

    cout << "Elements smaller than both neighbors: ";
    for (int i = 1; i < n - 1; i++) {
        if (v[i] < v[i - 1] && v[i] < v[i + 1]) {
            cout << v[i] << " ";
        }
    }
    cout << endl;

    return 0;
}
