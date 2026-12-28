#ifndef DONUT_MINTVM_MINT_ALLOCATOR_HPP
#define DONUT_MINTVM_MINT_ALLOCATOR_HPP

#include "mintvm/IAllocator.hpp"
#include "mintvm/MintAssert.hpp"

namespace mintvm {
    class MintAllocator : public IAllocator {
    public:
        typedef void* (*allocFunction)(u32 size);
        typedef void (*freeFunction)(void* pPtr);
    public:
        MintAllocator() : mAllocFn(0), mFreeFn(0) { }

        /* 0x08 */ virtual ~MintAllocator() { }

        /* 0x0C */ virtual void* mintAlloc(u32 size) {
            MINT_ASSERT_FAIL_LINE(34, mAllocFn != nullptr);
            return mAllocFn(size);
        }

        /* 0x10 */ virtual void mintFree(void* pPtr) {
            MINT_ASSERT_FAIL_LINE(40, mFreeFn != nullptr);
            mFreeFn(pPtr);
        }

        void verify() {
            MINT_ASSERT_FAIL_LINE(46, mAllocFn != nullptr);
            MINT_ASSERT_FAIL_LINE(47, mFreeFn != nullptr);
        }

    public:
        /* 0x04 */ allocFunction mAllocFn;
        /* 0x08 */ freeFunction mFreeFn;
    };
}

#endif
