#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int x;
    cout << "How many people? ";
    cin >> x;

    vector<string> results;

    for (int i = 0; i < x; i++) {
        int age;
        cout << "Enter age for person " << i + 1 << ": ";
        cin >> age;

        string result = "";

        if (age >= 0 && age <= 12)
            result = "You are a child";

        if (age >= 13 && age <= 17)
            result = "You are a teenager";

        if (age >= 18 && age <= 59)
            result = "You are an adult";

        if (age >= 60)
            result = "You are a senior";

        if (age < 0 || age > 120)
            result = "Invalid age!";

        results.push_back(result);
    }

    cout << "\nResults:\n";
    for (int i = 0; i < results.size(); i++) {
        cout << results[i] << endl;
    }

    return 0;
}