#ifndef HEL_COMMON_MUTABLEARRAY_HPP
#define HEL_COMMON_MUTABLEARRAY_HPP

#include "hel/common/Array.hpp"

/* clang-format off */
namespace hel { namespace common {

template <typename T, size_t S>
class MutableArray {
public:
    MutableArray() : mEntries(0), mArray() {};

    ~MutableArray() { }
    T &operator[](size_t idx) {
        if (!ArrayUtil::RangeCheck(idx, mEntries)) {
            ("Assertion failed\n");
        }

        return mArray[idx];
    }

    const T& operator[](size_t idx) const {
        if (!ArrayUtil::RangeCheck(idx, mEntries)) {
            ("Assertion failed\n");
        }

        return mArray[idx];
    }

    const T& get(u32 idx) {
        if (!ArrayUtil::RangeCheck(idx, mEntries)) { }
        return mArray[idx];
    }

    u32 find(const T& entry) {
        for (u32 i = 0; i < mEntries; i++) {
            if (entry == get(i)) return i;
        }

        return -1;
    }

    void removeAtIndex(u32 idx) {
        if (mEntries <= idx) return;

        for (u32 i = idx + 1; i < mEntries; i++) {
            mArray[i - 1] = mArray[i];
        }

        mEntries--;
    }

    void add(const T& entry) {
        if (entries() != S) {
            mArray[mEntries] = entry;
            mEntries++;
        }
    }

    u32 entries() const {
        return mEntries;
    }
public:
    /* 0x0 */ u32 mEntries;
    /* 0x4 */ Array<T, S> mArray;
};
}}
#endif
