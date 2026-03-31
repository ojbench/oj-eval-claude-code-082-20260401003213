#include <iostream>
#include <string>
#include <vector>
#include "LinkedHashMap.hpp"

using namespace std;

int main() {
    int n;
    cin >> n;

    int len;
    bool forEachByTime;
    cin >> len >> forEachByTime;

    LinkedHashMap lhm(len, forEachByTime);

    for (int i = 0; i < n; i++) {
        string op;
        cin >> op;

        if (op == "insert") {
            int key;
            string value;
            cin >> key >> value;
            lhm.insert(key, value);
        } else if (op == "remove") {
            int key;
            string value;
            cin >> key >> value;
            lhm.remove(key, value);
        } else if (op == "ask") {
            int key;
            cin >> key;
            vector<string> result = lhm.ask(key);
            cout << result.size();
            for (const string& s : result) {
                cout << " " << s;
            }
            cout << endl;
        } else if (op == "forEach") {
            vector<Data> result = lhm.forEach();
            cout << result.size();
            for (const Data& d : result) {
                cout << " " << d.key << " " << d.value;
            }
            cout << endl;
        }
    }

    return 0;
}
