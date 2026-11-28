#include <iostream>
#include <vector>

template <typename T>
class table {
private:
    template <typename U>
    class row_ref {
    public:
        row_ref(U* data, size_t size) : data_(data), size_(size) {}

        U& operator[](size_t col) { return data_[col]; }

    private:
        U* data_;
        size_t size_;
    };

public:
    table(size_t rows, size_t cols)
        : rows_(rows), cols_(cols), data_(rows* cols) {
    }

    row_ref<T> operator[](size_t i) {
        return { data_.data() + i * cols_, cols_ };
    }

    row_ref<const T> operator[](size_t i) const {
        return { data_.data() + i * cols_, cols_ };
    }

    std::pair<size_t, size_t> Size() const {
        return { rows_, cols_ };
    }

private:
    size_t rows_;
    size_t cols_;
    std::vector<T> data_;
};

int main() {
    auto test = table<int>(2, 3);
    test[0][0] = 4;
    std::cout << test[0][0];

    return 0;
}
