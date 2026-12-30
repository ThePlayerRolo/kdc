#ifndef DONUT_OSTOP_ACTOR_HPP
#define DONUT_OSTOP_ACTOR_HPP

#include <types.h>

namespace ostop {
    class Manager;
    class IActorEventReceiver;

    class Actor {
    public:
        Actor(Manager& rManager, u32 groupBitFlag);
        ~Actor();

        // NOTE: Is merged into nw4r::snd::detail::AxManager::GetZeroBufferAddress()
        u32 groupBitFlag() const;

        bool isStopped() const;
        bool isStoppedNormal() const;
        bool isStoppedPowerful() const; // unused

        bool isNotStopped() const;
        bool isNotStoppedNormal() const; // unused
        bool isNotStoppedPowerful() const; // unused

        // NOTE: Is merged into mcoll::detail::DetectArg::isPassThroughLand() const
        bool isSpecial() const;
        // NOTE: Is merged into mcoll::detail::DetectArg::setIsPassThroughLand(bool)
        void setIsSpecial(bool isSpecial);

        void registerEventReceiver(IActorEventReceiver& rEventReceiver);
        void unregisterEventReceiver(IActorEventReceiver& rEventReceiver);

        void updateIsStop();
    public:
        /* 0x00 */ Manager& mManager;
        /* 0x04 */ u32 mGroupBitFlag;
        /* 0x08 */ IActorEventReceiver* mEventReceiver;
        /* 0x0C */ bool mIsSpecial;
        /* 0x0D */ bool mStoppedNormal;
        /* 0x0E */ bool mStoppedPowerful;
    };
}

#endif
