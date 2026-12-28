#ifndef DONUT_MINTVM_EXPLICITSINGLETON_HPP
#define DONUT_MINTVM_EXPLICITSINGLETON_HPP

#include "mintvm/NonCopyable.hpp"
#include "mintvm/MintAssert.hpp"

namespace mintvm {

template<typename T>
class ExplicitSingleton : public NonCopyable {
public:
    static T* Instance() DONT_INLINE {
        MINT_ASSERT_FAIL_LINE(33, IsExist());
        return object_;
    }

    // TODO: Takes in a reference?
    void SetInstance(T* pNewInstance) {
        MINT_ASSERT_FAIL_LINE(51, !IsExist());
        object_ = pNewInstance;
    }

    void UnsetInstance() {
        MINT_ASSERT_FAIL_LINE(62, IsExist());
        object_ = nullptr;
    }

    ExplicitSingleton() {
        MINT_ASSERT_FAIL_LINE(70, IsExist());
    }

    ~ExplicitSingleton() {
        MINT_ASSERT_FAIL_LINE(76, !IsExist());
    }

    static bool IsExist() {
        return object_ != nullptr;
    }

    inline T* operator->() {
        return Instance();
    }

    inline const T* operator->() const {
        return Instance();
    }

    inline void operator=(T* pOther) {
        object_ = pOther;
    }

    inline bool operator!=(T* pOther) {
        return object_ != pOther;
    }
private:
    static T* object_;
};

} // mintvm

#define DECL_MINTVM_EXPLICIT_SINGLETON(T) static mintvm::ExplicitSingleton<T> Instance;

#endif
