#include <iostream>
#include <vector>

class Counter {
public:

    void operator()(int value) {
        if (value % 3 == 0) {
            sum += value;
            count++;
        }
    }

    long long get_sum() const {
        return sum;
    }

    size_t get_count() const {
        return count;
    }

private:
    long long sum = 0;
    size_t count = 0;
};

int main() {

    std::vector<int> values = { 4, 1, 3, 6, 25, 54 };

    Counter counter;
    for (int v : values) {
        counter(v);
    }

    std::cout << "get_sum() = " << counter.get_sum() << "\n";
    std::cout << "get_count() = " << counter.get_count() << "\n";

    return 0;
}
