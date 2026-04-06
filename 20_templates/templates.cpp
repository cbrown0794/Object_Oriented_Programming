#include <iostream>
#include <vector>
#include <stdexcept>

// template function prototype
template <typename T>
T smallest(const T& n1, const T& n2, const T& n3);

template <typename T>
void print(const T& value);

void print(bool value);

//find the maximum in a vector
template <typename T>
T max(const std::vector<T>& vec);

int main(void) {
    int i1 = 1, i2 = 2, i3 = 87;

    // call template function
    std::cout << smallest(i1, i2, i3) << std::endl;

    // test find max in vector
    std::vector<int> vec = {1, 2, 3, 4, 5};
    std::cout << "Max in vector: " << max(vec) << std::endl;


    return 0;
}

template <typename T>
T smallest(const T& n1, const T& n2, const T& n3) {
    if (n1 < n2 && n1 < n3) {
        return n1;
    } else if (n2 < n3) {
        return n2;
    } else {
        return n3;
    }
}

template <typename T>
void print(const T& value) {
    std::cout << "Generic: " << value << std::endl;
}

void print(bool value) {
    std::cout << "Boolean: " << std::boolalpha << value << std::endl;
}

template <typename T>
T max(const std::vector<T>& vec) {
    if (vec.empty()) {
        throw std::string("Vector is empty");
    }
    T max_value = vec[0];
    for (const auto& item : vec) {
        if (item > max_value) {
            max_value = item;
        }
    }
    return max_value;
}