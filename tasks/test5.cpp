#include <string>
#include <type_traits>

template<typename T1, typename T2,
        typename std::enable_if<
                std::is_arithmetic<T1>::value && std::is_arithmetic<T2>::value, int>::type = 0>
auto custom_sum(const T1& a, const T2& b) {
    return a + b;
}

std::string custom_sum(const std::string& a, const std::string& b) {
    return a + b;
}

template<typename T2,
        typename std::enable_if<std::is_arithmetic<T2>::value, int>::type = 0>
std::string custom_sum(const std::string& a, const T2& b) {
    return a + std::to_string(b);
}

template<typename T1,
        typename std::enable_if<std::is_arithmetic<T1>::value, int>::type = 0>
std::string custom_sum(const T1& a, const std::string& b) {
    return std::to_string(a) + b;
}
