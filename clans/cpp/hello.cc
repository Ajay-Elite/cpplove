#include <iostream>
#include <string_view>

int main() {
    constexpr std::string_view message = "C++23 reporting for duty in cpplove.";
    std::cout << message << '\n';
    return 0;
}
