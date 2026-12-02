#include <iostream>
#include <fstream>
#include <map>
#include <vector>
#include <string>
#include <cerrno>
#include <cstdint>

using namespace std;

int main() {

    // robot follows waypoints, elves trying to figure out how far the current robots curr program will take it
    // colors: r, o, y, g, b, v (always start at red)
    map<char, int> map = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};

    ifstream file("input.txt");
    if (!file.is_open()) {
        cerr << "Error opening file" << endl;
        return 1;
    }
    char target_ch;
    char longest_target_ch;
    char current_ch = map['r'];
    char longest_current_ch = map['r'];
    uint64_t total_distance = 0;
    uint64_t longest_total_distance = 0;

    const string colours = "roygbv";
    int counts[6] = {0};

    char ch;
    int current_pos = 0;
    uint64_t total = 0;

    while (file >> target_ch) {
        ++counts[colours.find(target_ch)];
        // start at red (pos 0)
        if (map[target_ch] - map[current_ch] > 0) {
            total_distance += map[target_ch] - map[current_ch];
        } else if (map[target_ch] - map[current_ch] < 0) {
            total_distance += (map[target_ch] - map[current_ch]) + 6;
        } else {
            total_distance += 6; // loop around
        }
        current_ch = target_ch;
    }

    for (int i = 0; i < 6; i++) {
        int p = (6 - i) % 6;
        if (counts[p] == 0) {
            continue;
        }
        int step = p - current_pos;
        if (step < 0) step += 6;
        if (step == 0) step = 6;

        total += step + (counts[p] - 1) * 6LL;
        current_pos = p;
    }
    file.close();

    cout << "total dist: " << total_distance << endl;
    cout << "longest total dist: " << total << endl;

    return 0;
}