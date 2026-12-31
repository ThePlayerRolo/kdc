#ifndef MEM_EXPLICIT_AUTO_DELETE_ARRAY_HPP
#define MEM_EXPLICIT_AUTO_DELETE_ARRAY_HPP

#include "hel/common/Array.hpp"
#include "hel/common/NonCopyable.hpp"
#include "mem/Memory.hpp"

namespace mem {

template <typename T, size_t S>
class ExplicitAutoDeleteArray : public hel::common::NonCopyable {
public:

    ExplicitAutoDeleteArray(mem::IAllocator& rAllocator) : mAllocator(rAllocator), mSize(0), mArray() { }

    ~ExplicitAutoDeleteArray() {
        T* curMember;
        u32 curMemberIdx;

        while (mSize > 0) {
            curMemberIdx = mSize - 1;

            curMember = mArray[curMemberIdx];
            mArray[curMemberIdx] = 0;
            mSize--;

            curMember->~T();
            mAllocator.allocatorFree(curMember);
        }
    }

    T& operator[](size_t index) {
        // Most likely debug stuff stripped
        if(hel::common::ArrayUtil::RangeCheck(index, mSize)) {
            ("Assertion failed.\n");
        }

        return *mArray[index];
    }

public:
    /* 0x0 */ mem::IAllocator& mAllocator;
    /* 0x4 */ u32 mSize;
    /* 0x8 */ hel::common::Array<T*, S> mArray;
};

} // mem

#endif
