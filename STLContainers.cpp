#include <iostream>
#include <string>
#include <map>
#include <unordered_map>
#include <vector>
#include <algorithm>
#include <set>
#include <limits>

using namespace std;

// ==================== TASK 1: Character Frequency ====================

void count_characters_frequency() {
    cout << "=== Task 1: Character Frequency ===" << endl;

    string text;
    cout << "[IN]: ";
    getline(cin, text);

    unordered_map<char, int> freq_map;

    for (char c : text) {
        freq_map[c]++;
    }

    vector<pair<char, int>> freq_vector(freq_map.begin(), freq_map.end());

    sort(freq_vector.begin(), freq_vector.end(),
        [](const pair<char, int>& a, const pair<char, int>& b) {
            if (a.second != b.second) {
                return a.second > b.second;
            }
            return a.first < b.first;
        });

    cout << "[OUT]: " << endl;
    for (const auto& item : freq_vector) {
        cout << item.first << ": " << item.second << endl;
    }
}

// ==================== TASK 2: Remove Duplicates ====================

void remove_duplicates() {
    cout << "\n=== Task 2: Remove Duplicates ===" << endl;
    cout << "[IN]:" << endl;

    int n;
    cin >> n;

    set<int, greater<int>> unique_numbers;

    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        unique_numbers.insert(num);
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "[OUT]: " << endl;
    for (int num : unique_numbers) {
        cout << num << endl;
    }
}

// ==================== MAIN FUNCTION ====================

int main() {
    // Задача 1
    count_characters_frequency();

    // Задача 2
    remove_duplicates();

    return 0;
}