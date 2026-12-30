#pragma peephole off
#include "scn/step/ostop/Actor.hpp"
#include "scn/step/ostop/Manager.hpp"


namespace scn { namespace step { namespace ostop {
    Actor::Actor(Manager& rManager, Flag groupBitFlag)
        : mObj(rManager.obj(), groupBitFlag)
    {}

    Actor::~Actor() { }

    Flag Actor::groupBitFlag() const {
        return static_cast<Flag>(mObj.groupBitFlag());
    }

    bool Actor::isStopped() const {
        return mObj.isStopped();
    }

    bool Actor::isStoppedNormal() const {
        return mObj.isStoppedNormal();
    }

    // unused
    bool Actor::isStoppedPowerful() const {
        return mObj.isStoppedPowerful();
    }

    bool Actor::isNotStopped() const {
        return mObj.isNotStopped();
    }

    // unused
    bool Actor::isNotStoppedNormal() const {
        return mObj.isNotStoppedNormal();
    }

    // unused
    bool Actor::isNotStoppedPowerful() const {
        return mObj.isNotStoppedPowerful();
    }

    bool Actor::isSpecial() const {
        return mObj.isSpecial();
    }

    void Actor::setIsSpecial(bool isSpecial) {
        mObj.setIsSpecial(isSpecial);
    }

    void Actor::registerEventReceiver(::ostop::IActorEventReceiver& rEventReceiver) {
        mObj.registerEventReceiver(rEventReceiver);
    }

    void Actor::unregisterEventReceiver(::ostop::IActorEventReceiver& rEventReceiver) {
        mObj.unregisterEventReceiver(rEventReceiver);
    }
}}}
