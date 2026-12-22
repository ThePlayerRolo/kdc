#ifndef DONUT_UTIL_STATE_CHANGER_HPP
#define DONUT_UTIL_STATE_CHANGER_HPP

#include "util/IStateChanger.hpp"
#include "util/StateFactory.hpp"
#include "util/IState.hpp"

namespace util {
    class IStateCallback;

    class StateChangerBase : public IStateChanger {
    public:
        StateChangerBase(IStateCallback& rCallback);

        /* 0x08 */ virtual ~StateChangerBase();

        void changeState();
        void changeStateIfPossible();
        void onSetNextStateFactory();
        void releaseCurrentState();
        void releaseNextStateFactory();
        void reset();
        // NOTE: Merged into file::FileTree::wasSetParent() const
        bool hasNextState() const;
        // NOTE: Merged into ARCGetLength
        IState& currentStateRef();
    public:
        /* 0x04 */ IStateCallback& mCallback;
        /* 0x08 */ IState* mCurrentState;
        /* 0x0C */ StateFactory<IState>* mStateFactory;
    };

    template <typename T, int S>
    class StateChanger : public StateChangerBase {
    public:
        /* 0x08 */ virtual ~StateChanger() { }

        template <typename St, typename Arg1>
        void setNextState(Arg1 arg1) {
            onSetNextStateFactory();

            StateFactory<IState>* factory = &_10;

            new (&_10) StateFactoryArg1<IState, St, Arg1>(&_90, arg1);
            mStateFactory = factory;
        }

        template <typename St, typename B, typename P>
        void setNextState(B, P);
    public:
        StateFactory<IState> _10;
        IState _90;
    };
}

#endif
