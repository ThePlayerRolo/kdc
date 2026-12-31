#ifndef DONUT_UTIL_PLACEMENTNEW_HPP
#define DONUT_UTIL_PLACEMENTNEW_HPP

#include <types.h>

namespace util {
    template <typename T>
    class PlacementNew {
    public:
        PlacementNew() : mPtr(nullptr) { }

        ~PlacementNew() { destruct(); }


        inline operator T*() {
            return mPtr;
        }

        inline T* operator->() {
            return mPtr;
        }

        inline const T* operator->() const {
            return mPtr;
        }

        inline T* ptr() {
            return mPtr;
        }

        void destruct() {
            if (mPtr != nullptr) {
                mPtr->~T();
                mPtr = 0;
            }
        }


        template <typename Arg0>
        void constuct(Arg0 arg0) {
            destruct();
            mPtr = new (mNewStack) T(arg0);
        }

        template <typename Arg0, typename Arg1>
        void constuct(Arg0 arg0, Arg1 arg1) {
            destruct();
            mPtr = new (mNewStack) T(arg0, arg1);
        }

    private:
        /* 0x00 */ T* mPtr;
        /* 0x04 */ u8 mNewStack[sizeof(T)];
    };
}

#endif
