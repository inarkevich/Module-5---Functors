#include <iostream>
#include <vector>

template <class T>
T square (T number) {
    return number * number;
}

template <class T>
std::vector<T> square(const std::vector<T>& v) {
    std::vector<T> newArray;
    for (std::size_t i = 0; i < v.size(); i++){
        newArray.push_back(square(v[i]));
    }
    return newArray;
}

int main() {
    
    int number;
    
    std::cout << "Введите число: ";
    std::cin >> number;
    
    std::cout << "[IN]: " << number <<std::endl;
    std::cout << "[OUT]: " << square(number) <<std::endl;
    
    std::vector<int> v{-1, 4, 8};
    
    std::cout << "[IN]: ";
    
    for (std::size_t i=0; i < v.size();i++) {
        std::cout << v[i] << " ";
    }
    
    std::cout << std::endl;
    std::vector<int> result = square(v);
    
    std::cout << "[OUT]: ";
    
    for (std::size_t i = 0; i < result.size(); i++) {
        std::cout << result[i] << " ";
    }
    
}