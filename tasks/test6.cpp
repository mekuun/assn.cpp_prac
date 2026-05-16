#include <vector>
#include <string>
#include <stdexcept>
#include <algorithm>
#include <numeric>
#include <iostream>

using namespace std;

class DataProcessor {
private:
    vector<int> numbers;
    vector<string> strings;

public:
    DataProcessor(const vector<int>& numbers) : numbers(numbers) {}

    void printNumbers() const {
        for (auto it = numbers.cbegin(); it != numbers.cend(); ++it) {
            cout << *it;
            if (next(it) != numbers.cend()) {
                cout << " ";
            }
        }
        cout << endl;
    }

    int sumNumbers() const {
        return accumulate(numbers.cbegin(), numbers.cend(), 0);
    }

    int findMax() const {
        if (numbers.empty()) {
            throw runtime_error("Вектор пуст");
        }
        return *max_element(numbers.cbegin(), numbers.cend());
    }

    void reverseNumbers() {
        reverse(numbers.begin(), numbers.end());
    }

    void addString(const string& str) {
        strings.push_back(str);
    }

    void printStrings() const {
        for (auto it = strings.cbegin(); it != strings.cend(); ++it) {
            cout << *it;
            if (next(it) != strings.cend()) {
                cout << " ";
            }
        }
        cout << endl;
    }

    double medianNumbers() const {
        if (numbers.empty()) {
            throw runtime_error("Вектор пуст");
        }
        auto nums = numbers;
        sort(nums.begin(), nums.end());
        auto n = nums.size();
        if (n % 2 == 0) {
            return (nums[n / 2 - 1] + nums[n / 2]) / 2.0;
        } else {
            return nums[n / 2];
        }
    }

    void removeString(const std::string& str) {
        auto it = remove(strings.begin(), strings.end(), str);
        strings.erase(it, strings.end());
    }
};
