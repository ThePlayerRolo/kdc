#ifndef DONUT_UTIL_STATE_FACTORY_HPP
#define DONUT_UTIL_STATE_FACTORY_HPP

#include "util/IState.hpp"
#include <types.h>

namespace util {
    template <typename T>
    class StateFactory {
    public:

        StateFactory(void* pState) : mState((T*)pState) { }
        //NOTE: Merged into scn::IScene::`IScene()
        /* 0x08 */ virtual ~StateFactory() { }
        /* 0x0C */ virtual T* create() = 0;
    public:
        /* 0x04 */ T* mState;
    };

    template <typename T, typename S, typename Arg1>
    class StateFactoryArg1 : public StateFactory<util::IState> {
    public:
        inline StateFactoryArg1(void* pState, Arg1 arg1) : StateFactory<util::IState>(pState), mArg1(arg1) { }

        virtual ~StateFactoryArg1() { }
        virtual T* create() {
            return new (mState) S(mArg1);
        }

    public:
        /* 0x08 */ Arg1 mArg1;
    };
}

#endif
