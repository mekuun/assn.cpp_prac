#include <nlohmann/json.hpp>
#include <variant>
#include <string>

using json = nlohmann::json;
using UserID = std::variant<int, std::string>;

UserID getUserID(const json& j) {
    if (j.contains("user_id")) {
        if (j["user_id"].is_number_integer()) {
            return j["user_id"].get<int>();
        }
        else if (j["user_id"].is_string()) {
            return j["user_id"].get<std::string>();
        }
    }
    return std::string("user_id not found");
}
