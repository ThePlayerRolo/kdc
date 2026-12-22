#ifndef DONUT_UTIL_STATE_FACTORY_HPP
#define DONUT_UTIL_STATE_FACTORY_HPP

#include "util/IState.hpp"

namespace util {
    template <typename T>
    class StateFactory {
    public:
        StateFactory(void* pState) : mState((T*)pState) { }
        //NOTE: Merged into scn::IScene::`IScene()
        /* 0x08 */ virtual ~StateFactory() { }
        /* 0x0C */ virtual T* create() { }
    public:
        /* 0x04 */ T* mState;
    };

    template <typename T, typename S, typename O>
    class StateFactoryArg1 : public StateFactory<T> {
    public:
        StateFactoryArg1(void* pState, O pOwner) : StateFactory<T>(pState), mOwner(pOwner) { }

        virtual ~StateFactoryArg1() { }
        virtual T* create() {
            return new (mState) S(mOwner);
        }
    public:
        /* 0x08 */ O mOwner;
    };
}

#endif
