#include <iostream>
#include <string>
#include <map>
#include <functional>
#include <iomanip>
#include <sstream>

int main() {
    std::map<std::string, std::function<double(double, double)>> operations;

    operations["+"] = [](double a, double b) { return a + b; };
    operations["-"] = [](double a, double b) { return a - b; };
    operations["*"] = [](double a, double b) { return a * b; };
    operations["/"] = [](double a, double b) { return a / b; };

    std::string line;
    while (std::getline(std::cin, line)) {
        std::istringstream iss(line);
        double num1, num2;
        std::string op;

        if (!(iss >> num1 >> op >> num2)) {
            std::cerr << "-1" << std::endl;
            continue;
        }

        if (operations.find(op) == operations.end()) {
            std::cerr << "-1" << std::endl;
            continue;
        }

        if (op == "/" && num2 == 0.0) {
            std::cerr << "-1" << std::endl;
            continue;
        }

        double result = operations[op](num1, num2);

        std::cout << std::fixed << std::setprecision(2) << result << std::endl;
    }

    return 0;
}
