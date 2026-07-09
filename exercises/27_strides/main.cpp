#include "../exercise.h"
#include <vector>

using udim = unsigned int;

std::vector<udim> strides(std::vector<udim> const &shape) {
    std::vector<udim> ans(shape.size());
    udim stride = 1;
    for (int i = static_cast<int>(shape.size()) - 1; i >= 0; --i) {
        ans[i] = stride;
        stride *= shape[i];
    }
    return ans;
}

int main(int argc, char **argv) {
    ASSERT((strides({2, 3, 4}) == std::vector<udim>{12, 4, 1}), "Make this assertion pass.");
    ASSERT((strides({3, 4, 5}) == std::vector<udim>{20, 5, 1}), "Make this assertion pass.");
    ASSERT((strides({1, 3, 224, 224}) == std::vector<udim>{150528, 50176, 224, 1}), "Make this assertion pass.");
    ASSERT((strides({7, 1, 1, 1, 5}) == std::vector<udim>{5, 5, 5, 5, 1}), "Make this assertion pass.");
    return 0;
}
