#include <bits/stdc++.h>
using namespace std;

bool compareWords(const pair<string, int>& a, const pair<string, int>& b) {
    if (a.second != b.second) {
        return a.second > b.second;
    }
    return a.first < b.first;
}

int main() {
    string word;
    map<string, int> word_counts;
    
    while (cin >> word) {
        word_counts[word]++;
    }

    vector<pair<string, int>> sorted_list;
    for (auto const& entry : word_counts) {
        sorted_list.push_back(entry);
    }

    sort(sorted_list.begin(), sorted_list.end(), compareWords);

    for (size_t i = 0; i < sorted_list.size(); ++i) {
        cout << sorted_list[i].first << " : " << sorted_list[i].second << endl;
    }

    return 0;
}