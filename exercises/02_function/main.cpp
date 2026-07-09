#include "../exercise.h"

// READ: 澹版槑 <https://zh.cppreference.com/w/cpp/language/declarations>
// NOTICE: cppreference 涓殑绀轰緥涓寚鍑轰簡澶嶆潅澹版槑鐨勮В璇绘硶锛屽缓璁鐪熼槄璇汇€?
// NOTICE: 琛ュ厖鐢卞唴鑰屽璇绘硶鐨勬満缈昏В閲?<https://learn.microsoft.com/zh-cn/cpp/c-language/interpreting-more-complex-declarators?view=msvc-170>

int add(int a, int b);

int main(int argc, char **argv) {
    ASSERT(add(123, 456) == 123 + 456, "add(123, 456) should be 123 + 456");

    auto x = 1, y = 2;
    std::cout << x << " + " << y << " = " << add(x, y) << std::endl;
    return 0;
}

int add(int a, int b) {
    return a + b;
}
