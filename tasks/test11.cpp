#include <iostream>
#include <nlohmann/json.hpp>
#include <optional>

std::optional<int> getAge(const nlohmann::json& j) {
    if (j.contains("age") && j["age"].is_number_integer()) {
        return j["age"].get<int>();
    }
    return std::nullopt;
}

