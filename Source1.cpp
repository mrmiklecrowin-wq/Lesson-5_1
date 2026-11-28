#include <iostream>
#include <vector>

template <typename T>
T square(T value) {
    return value * value;
}

template <typename T>
std::vector<T> square(const std::vector<T>& vec) {
    std::vector<T> result;
    result.reserve(vec.size());

    for (const T& elem : vec) {
        result.push_back(square(elem));
    }

    return result;
}

int main() {
    std::cout << square(4) << "\n";

    std::vector<int> v = { -1, 4, 8 };
    auto res = square(v);

    for (size_t i = 0; i < res.size(); ++i) {
        if (i > 0) std::cout << ", ";
        std::cout << res[i];
    }
    std::cout << "\n";

    return 0;
}
