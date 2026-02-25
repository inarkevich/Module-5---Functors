#include <iostream>
#include <vector>

template <class T>
class table {
private:
    std::vector<std::vector<T>> data; 

public:
    table(int rows, int cols) : data(rows, std::vector<T>(cols)) {
    }
    std::vector<T>& operator[](int i) {
        return data[i];
    }

    const std::vector<T>& operator[](int i) const {
        return data[i];
    }
    std::size_t Size() const {
        if (data.empty()) {
            return 0;
        }
        return data.size() * data[0].size();
    }
};

int main () {
    auto test = table<int>(2, 3);
    test[0][0] = 4;
    std::cout << test[0][0] << std::endl;
    std::cout << test.Size() << std::endl;
}