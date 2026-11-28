#include <iostream>
#include <vector>

class DivByThreeCounter {
public:

    void operator()(int value) {
        if (value % 3 == 0) {
            sum_ += value;
            count_++;
        }
    }

    long long get_sum() const {
        return sum_;
    }

    size_t get_count() const {
        return count_;
    }

private:
    long long sum_ = 0;
    size_t count_ = 0;
};

int main() {

    std::vector<int> values = { 4, 1, 3, 6, 25, 54 };

    DivByThreeCounter counter;
    for (int v : values) {
        counter(v);
    }

    std::cout << "get_sum() = " << counter.get_sum() << "\n";
    std::cout << "get_count() = " << counter.get_count() << "\n";

    return 0;
}
