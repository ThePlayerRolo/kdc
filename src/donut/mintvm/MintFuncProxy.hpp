#ifndef DONUT_MINTVM_MINT_FUNC_PROXY_HPP
#define DONUT_MINTVM_MINT_FUNC_PROXY_HPP

#include <types.h>

template <typename T>
class mint_wrapNative_helper {
public:
    mint_wrapNative_helper(T arg) : mType(arg) {
    }

public:
    /* 0x0 */ T mType;
};

namespace mintvm {
    class MintFuncProxy {
    public:
        void useRetVal();

        void* internal_getRet_addr() const;
        void* internal_getArg_addr(unsigned int) const;
    };
}

template <typename T>
void mintCallWrappedFunc(T (*pFunc)(), mintvm::MintFuncProxy*);


#define MINT_CALL_WRAPPED_FUNC(type, func, name) \
    struct name { \
        static void Func(mintvm::MintFuncProxy& rProxy) { \
            mintCallWrappedFunc<type>(func, &rProxy); \
        } \
    };

// TODO: cleanup some casts
#define MINT_FUNC_2ARGS_RET(retType, arg0Type, arg1Type, fn, name) \
    struct name { \
        static void Func(mintvm::MintFuncProxy& rProxy) { \
            rProxy.useRetVal(); \
            new(rProxy.internal_getRet_addr()) \
            mint_wrapNative_helper<retType>( \
                fn(*(arg0Type*)rProxy.internal_getArg_addr(0), *(arg1Type*)rProxy.internal_getArg_addr(1)) \
            ); \
        } \
    };

// TODO: cleanup some casts
#define MINT_FUNC_1ARG_RET(retType, arg0Type, fn, name) \
    struct name { \
        static void Func(mintvm::MintFuncProxy& rProxy) { \
            rProxy.useRetVal(); \
            new(rProxy.internal_getRet_addr()) \
            mint_wrapNative_helper<retType>( \
                fn(*(arg0Type*)rProxy.internal_getArg_addr(0)) \
            ); \
        } \
    }; \

#endif
