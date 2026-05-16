#include <iostream>
#include <string>
#include <vector>
#include <any>
#include <nlohmann/json.hpp>
using json = nlohmann::json;

void print_any(const std::any& value) {
    if (value.type() == typeid(int)) {
        std::cout << "int: " << std::any_cast<int>(value) << std::endl;
    } else if (value.type() == typeid(std::string)) {
        std::cout << "string: " << std::any_cast<std::string>(value) << std::endl;
    } else if (value.type() == typeid(bool)) {
        std::cout << "bool: " << std::any_cast<bool>(value) << std::endl;
    } else {
        std::cout << "Unknown type" << std::endl;
    }
}

int main() {
    std::string input;

    std::getline(std::cin, input);

    try {
        json j = json::parse(input);

        std::vector<std::any> values;

        if (j.contains("name") && j["name"].is_string()) {
            values.emplace_back(j["name"].get<std::string>());
        }
        if (j.contains("age") && j["age"].is_number_integer()) {
            values.emplace_back(j["age"].get<int>());
        }
        if (j.contains("is_active") && j["is_active"].is_boolean()) {
            values.emplace_back(j["is_active"].get<bool>());
        }

        for (const auto& value : values) {
            print_any(value);
        }

    } catch (const json::parse_error& e) {
        std::cout << "Invalid JSON" << std::endl;
    }

    return 0;
}
