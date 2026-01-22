#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    if (cin >> n) {
        deque<string> history;
        stack<string> redo_stack;
        string command;
        while (n--) {
            cin >> command;
            if (command == "DO") {
                string action;
                cin >> action;
                history.push_back(action);
                redo_stack = stack<string>(); 
            } else if (command == "UNDO") {
                if (!history.empty()) {
                    redo_stack.push(history.back());
                    history.pop_back();
                }
            } else if (command == "REDO") {
                if (!redo_stack.empty()) {
                    history.push_back(redo_stack.top());
                    redo_stack.pop();
                }
            } else if (command == "HISTORY") {
                if (history.empty()) {
                    cout << "EMPTY\n";
                } else {
                    for (size_t i = 0; i < history.size(); ++i) {
                        cout << history[i] << (i == history.size() - 1 ? "" : " ");
                    }
                    cout << "\n";
                }
            }
        }
    }

    return 0;
}