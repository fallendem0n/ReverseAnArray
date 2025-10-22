#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>

using namespace std;

int main() {
    vector <int> arr{ 1, 2, 4, 1, 25, 2, 1124, 14, 211, 24124, 12, 4124, 124, 1241255, 252 };

    reverse(arr.begin(), arr.end());

    for (int eleman : arr) {
        cout << eleman << " ";
    }

    return 0;
}