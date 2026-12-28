#ifndef DONUT_MEM_EXPLICITSCOPEDPTR_H
#define DONUT_MEM_EXPLICITSCOPEDPTR_H

#include <types.h>
#include "mem/IAllocator.hpp"

namespace mem {

namespace ExplicitScopedPtrUtil {
    bool CheckPointerIsValid(const void*);
}

template <typename T>
class ExplicitScopedPtr {
public:
    ExplicitScopedPtr(IAllocator& rAllocator)
        : mAllocator(rAllocator)
        , mPtr(nullptr)
    { }

    ExplicitScopedPtr(T* pPtr)
        : mPtr(pPtr)
    { }

    ~ExplicitScopedPtr() {
        if (mPtr != nullptr) {
            ref()->~T();
            mAllocator.allocatorFree(mPtr);
            mPtr = nullptr;
        }
    }
    /// Destructs the pointer.
    void destruct();
    /// Returns if the pointer is not `nullptr`.
    bool isConstruct() const;

    T* operator->() const {
        if (!ExplicitScopedPtrUtil::CheckPointerIsValid(mPtr)) {
            ("Assertion failed.\n"); // NOTE: Guess based on other asserts
        }
        return mPtr;
    }

    T* ref() const {
        if (!ExplicitScopedPtrUtil::CheckPointerIsValid(mPtr)) {
            ("Assertion failed.\n"); // NOTE: Guess based on other asserts
        }
        return mPtr;
    }
private:
    /* 0x0 */ IAllocator& mAllocator;
    /* 0x4 */ T* mPtr;
};

} // mem

#endif
