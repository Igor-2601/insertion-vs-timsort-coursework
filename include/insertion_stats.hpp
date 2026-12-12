#pragma once
#include "sorts.hpp"

namespace coursework {
// Separate pass for statistics and tests with tagged keys. Never timed.
template<class T>
void insertionSortCounted(std::vector<T>& a, Counters& counters) {
    Operations<T, true> op{&counters};
    for (std::size_t i = 1; i < a.size(); ++i) {
        T key = a[i];
        std::size_t j = i;
        while (j > 0 && op.less(key, a[j - 1])) {
            op.write(a[j], a[j - 1]);
            --j;
        }
        op.write(a[j], key);
    }
}
} // namespace coursework
