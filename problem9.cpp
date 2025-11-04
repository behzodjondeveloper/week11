#include <iostream>
#include <vector>
#include <algorithm>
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
    vector<int> positive;
    for (int i = 0; i < n; i++) {
        if (v[i] > 0) {
            positive.push_back(v[i]);
        }
    }
    sort(positive.begin(), positive.end());

    for (int i = 0; i < positive.size(); i++) {
        cout << positive[i] << " ";
    }
    cout << endl;

    return 0;
}
