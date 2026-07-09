#include "../exercise.h"

// C++ 涓紝`class` 鍜?`struct` 涔嬮棿鐨?*鍞竴鍖哄埆**鏄?
// `class` 榛樿璁块棶鎺у埗绗︽槸 `private`锛?
// `struct` 榛樿璁块棶鎺у埗绗︽槸 `public`銆?
// READ: 璁块棶璇存槑绗?<https://zh.cppreference.com/w/cpp/language/access>

class Fibonacci {
    size_t cache[16];
    int cached;

public:
    Fibonacci() : cache{0, 1}, cached(2) {}

    size_t get(int i) {
        for (; cached <= i; ++cached) {
            cache[cached] = cache[cached - 1] + cache[cached - 2];
        }
        return cache[i];
    }
};

int main(int argc, char **argv) {
    Fibonacci fib;
    ASSERT(fib.get(10) == 55, "fibonacci(10) should be 55");
    std::cout << "fibonacci(10) = " << fib.get(10) << std::endl;
    return 0;
}
