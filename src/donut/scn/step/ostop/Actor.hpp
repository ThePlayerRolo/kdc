#ifndef DONUT_SCN_STEP_OSTOP_ACTOR_HPP
#define DONUT_SCN_STEP_OSTOP_ACTOR_HPP

#include "ostop/Actor.hpp"
#include "scn/step/ostop/Flag.hpp"

namespace scn { namespace step { namespace ostop {
    class Manager;

    class Actor {
    public:
        Actor(Manager& rManager, Flag groupBitFlag);
        ~Actor();

        Flag groupBitFlag() const;

        bool isStopped() const;
        bool isStoppedNormal() const;
        bool isStoppedPowerful() const; // unused

        bool isNotStopped() const;
        bool isNotStoppedNormal() const; // unused
        bool isNotStoppedPowerful() const; // unused

        bool isSpecial() const;
        void setIsSpecial(bool isSpecial);

        void registerEventReceiver(::ostop::IActorEventReceiver& rReceiver);
        void unregisterEventReceiver(::ostop::IActorEventReceiver& rReceiver);
    public:
        /* 0x00 */ ::ostop::Actor mObj;
    };
}}}

#endif
