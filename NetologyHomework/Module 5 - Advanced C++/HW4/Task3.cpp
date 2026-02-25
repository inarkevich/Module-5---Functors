#include <iostream>
#include <vector>
#include <algorithm>


class Count {
    private: 
    int sum = 0;
    int count = 0; 
    public: 
    void operator() (int x) {
        if (x % 3 == 0) {
            sum += x;
            count++;
        }
    }
    int get_sum() const {
        return sum;
    }
    int get_count() const {
        return count; 
    }
};

int main() {
    std::vector<int> array {4, 1, 3, 6, 25, 54};
    Count c;
    c = std::for_each(array.begin(), array.end(), c);
    std::cout << "[IN]: ";
    for (std::size_t i = 0; i<array.size(); i++) {
        std::cout << array[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "[OUT]: get_sum() = " << c.get_sum()<<std::endl;
    std::cout << "[OUT]: get_count() = " << c.get_count()<<std::endl;
}

