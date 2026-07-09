#include "../exercise.h"

// READ: 澶嶅埗鏋勯€犲嚱鏁?<https://zh.cppreference.com/w/cpp/language/copy_constructor>
// READ: 鍑芥暟瀹氫箟锛堟樉寮忓純缃級<https://zh.cppreference.com/w/cpp/language/function>

class DynFibonacci {
    size_t *cache;
    int cached;

public:
    DynFibonacci(int capacity) : cache(new size_t[capacity]{0, 1}), cached(2) {}

    DynFibonacci(DynFibonacci const &other) : cache(new size_t[other.cached + 1]), cached(other.cached) {
        for (int i = 0; i <= cached; ++i) {
            cache[i] = other.cache[i];
        }
    }

    ~DynFibonacci() {
        delete[] cache;
    }

    size_t get(int i) {
        for (; cached <= i; ++cached) {
            cache[cached] = cache[cached - 1] + cache[cached - 2];
        }
        return cache[i];
    }

    size_t get(int i) const {
        if (i <= cached) {
            return cache[i];
        }
        ASSERT(false, "i out of range");
    }
};

int main(int argc, char **argv) {
    DynFibonacci fib(12);
    ASSERT(fib.get(10) == 55, "fibonacci(10) should be 55");
    DynFibonacci const fib_ = fib;
    ASSERT(fib_.get(10) == fib.get(10), "Object cloned");
    return 0;
}
