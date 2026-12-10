#include <string>
#include <iostream>

using namespace std;

int main() {

    string name = "alex";

    string s[6] = {
        name + "22",
        "445" + name,
        name + name,
        "33",
        "-23",
        "2.5" + name
    };

    bool c;
    cout << "1 for show index, 0 for skip" << endl;
    cin >> c;

    if (c == 1) {
        for (int i = 0; i < 6; i++) {
            if (s[i].find(name) == string::npos) {
                cout << "null ";
                continue;
            }
            cout << s[i].find(name) << " "; 
        }
        cout << endl;
    }

    double sum = 0;

    for (int i = 0; i < 6; i++) {
        auto pos = s[i].find(name);

        if (pos != string::npos) {
            sum = sum + pos;
        }
    }
    cout << "sum index = " <<  sum << endl;

    sum = sum + 0.5;

    string text = to_string(sum);
    string result = "12" + text;
    double answer = stod(result);

    cout << "answer = " << answer << endl;
    
    return 0;
}
