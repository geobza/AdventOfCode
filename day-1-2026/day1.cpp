#include <iostream>
#include <fstream>
#include <ostream>
#include <map>
#include <cerrno>
#include <bits/stdc++.h>

using namespace std;

int main() {
    ifstream file("input.txt");

    map<int, int> map;

    if (!file.is_open()) {
        cerr << "Error opening the file" << endl;
        return 1;
    }

    int line;
    while (file >> line) {

        // check --> if elem exist
        if (map.count(line) > 0 && map.size() != 0) {
            map[line] = map.at(line) += 1;
        } else {
            map.insert({line, 1});           // add the element
        }
    }

    vector<pair<int, int>> vec(map.begin(), map.end());
    sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) { return a.second > b.second; });
    
    long long prod = 1;
    long long bottom_prod = 1;
    for (int i = 0; i < 3; i++) {
        cout << i << ":" << vec[i].first << endl;
        prod *= vec[i].first;

        cout << vec.size() - 1 - i << "b:" << vec[vec.size() - 1 - i].first << endl;
        bottom_prod *= vec[vec.size() - 1 - i].first;
    }
    cout << "total prod: " << prod << endl;
    cout << "bottom 3 prod: " << bottom_prod << endl;

    return 0;
}