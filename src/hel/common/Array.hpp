#ifndef HEL_ARRAY_HPP
#define HEL_ARRAY_HPP

#include <types.h>

namespace hel {
namespace common {
    namespace ArrayUtil {
        //Stubbed out and merged into DefaultSwitchThreadCallback
        bool RangeCheck(u32 index, u32 size);
    };

template <typename T, size_t S>
class Array {
public:
    Array() : mArray() { }

    ~Array() { }
    T& operator[](size_t index) {
        if (!ArrayUtil::RangeCheck(index, S)) {
            ("Array.hpp", "ERROR: Assertion failed\n"); // unused debug stuff, guess for matching
        }

        return mArray[index];
    }

    const T& operator[](size_t index) const {
        if (!ArrayUtil::RangeCheck(index, S)) {
            ("Assertion failed\n");
        }

        return mArray[index];
    }

private:
    /* 0x0 */ T mArray[S];
};

} // common
} // hel

#endif
