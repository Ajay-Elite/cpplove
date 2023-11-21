#include <cassert>
#include <string_view>

int main() {
    constexpr std::string_view clan = "C++";
    assert(clan == "C++");
    return 0;
}
