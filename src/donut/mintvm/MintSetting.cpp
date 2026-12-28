#pragma peephole off
#include "donut/mintvm/MintSetting.hpp"
#include <cstdio>


namespace mintvm {
    MintSetting::MintSetting() : ExplicitSingleton<MintSetting>(), mHaltFn(nullptr), m_1C(64), mMessageCallback(messageCallbackDefault) {
        ExplicitSingleton<MintSetting>::SetInstance(this);
    }

    MintSetting::~MintSetting() {
        UnsetInstance();
     }

    void MintSetting::verify() {
        mVmAllocator.verify();
        mRunAllocator.verify();
        MINT_ASSERT_FAIL_LINE(49, mHaltFn != nullptr);
    }

    // NOTE: Is unused, but leaves behind strings. The code used here is guessed but matches the size left in the MAP file.
    void MintSetting::dump() {
        printf("--- MintSetting ---\n");
        printf("[vmAllocator]  alloc: %x, free: %x\n", mVmAllocator.mAllocFn, mVmAllocator.mFreeFn);
        printf("[runAllocator] alloc: %x, free: %x\n", mRunAllocator.mAllocFn, mRunAllocator.mFreeFn);
    }

    void MintSetting::messageCallbackDefault(MintMsgKind msgKind, const char* param_2, const char* param_3) {
        const char* msgKindString = messageKindString(msgKind);
        printf("*************************************************\n");
        printf("* [Mint][%s] %s\n", msgKindString, param_2);
        printf("* ----------------------\n");
        printf("* %s\n", param_3);
        printf("*************************************************\n");
    }

    const char* MintSetting::messageKindString(MintMsgKind msgKind) {
        static const char* table[MSG_FATAL + 1] = {
            "Warning",
            "Error",
            "Fatal",
        };

        return table[msgKind];
    }
}
