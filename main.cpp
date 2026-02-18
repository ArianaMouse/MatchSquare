#include <iostream>
#include <vector>

template<typename T>
auto square(T value) -> decltype(value* value) {
    return value * value;
}

template<typename T>
std::vector<T> square(const std::vector<T>& vec) {
    std::vector<T> result;
    result.reserve(vec.size());

    for (const auto& element : vec) {
        result.push_back(element * element);
    }

    return result;
}

template<typename T>
void print_vector(const std::vector<T>& vec) {
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << vec[i];
        if (i != vec.size() - 1) {
            std::cout << ", ";
        }
    }
}

int main() {
    int num = 4;
    std::cout << square(num) << std::endl;

    std::vector<int> vec = { -1, 4, 8 };
    std::vector<int> squared_vec = square(vec);
    print_vector(squared_vec);

    return 0;
}