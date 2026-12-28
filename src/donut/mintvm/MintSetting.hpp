#ifndef DONUT_MINTVM_MINT_SETTING_HPP
#define DONUT_MINTVM_MINT_SETTING_HPP

#include "mintvm/MintAllocator.hpp"
#include "mintvm/ExplicitSingleton.hpp"

namespace mintvm {
    enum MintMsgKind {
        MSG_WARNING,
        MSG_ERROR,
        MSG_FATAL,
    };

    class MintSetting : public ExplicitSingleton<MintSetting> {
    public:
        DECL_MINTVM_EXPLICIT_SINGLETON(MintSetting)
        typedef void(*HaltCallback)();
        typedef void (*MessageCallback)(MintMsgKind, const char*, const char*);

        MintSetting();
        ~MintSetting();

        void verify();
        void dump(); // unused

        static void messageCallbackDefault(MintMsgKind msgKind, const char*, const char*);
        static const char* messageKindString(MintMsgKind msgKind);
    public :
        /* 0x00 */ MintAllocator mVmAllocator;
        /* 0x0C */ MintAllocator mRunAllocator;
        /* 0x18 */ HaltCallback mHaltFn;
        /* 0x1C */ s32 m_1C;
        /* 0x20 */ MessageCallback mMessageCallback;
    };
}

#endif
