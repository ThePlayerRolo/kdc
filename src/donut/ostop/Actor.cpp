#pragma peephole off
#include "ostop/Actor.hpp"
#include "ostop/Manager.hpp"


namespace ostop {
    Actor::Actor(Manager& rManager, u32 groupBitFlag)
        : mManager(rManager)
        , mGroupBitFlag(groupBitFlag)
        , mEventReceiver()
        , mIsSpecial(false)
        , mStoppedNormal(false)
        , mStoppedPowerful(false)
    {
        rManager.registerActor(*this);
    }

    Actor::~Actor() {
        mManager.unregisterActor(*this);
    }

    bool Actor::isStopped() const {
        return mStoppedNormal || mStoppedPowerful;
    }

    bool Actor::isStoppedNormal() const {
        return mStoppedNormal;
    }

    // NOTE: Unused
    bool Actor::isStoppedPowerful() const {
        return mStoppedPowerful;
    }

    bool Actor::isNotStopped() const {
        return isStopped() == false;
    }

    // NOTE: Unused
    bool Actor::isNotStoppedNormal() const {
        return isStoppedNormal() == false;
    }

    // NOTE: Unused
    bool Actor::isNotStoppedPowerful() const {
        return isStoppedPowerful() == false;
    }

    void Actor::registerEventReceiver(IActorEventReceiver& rEventReceiver) {
        mEventReceiver = &rEventReceiver;

        if (isStoppedNormal()) {
            mEventReceiver->onStopNormalStarted(*this);
        }

        if (isStoppedPowerful()) {
            mEventReceiver->onStopPowerfulStarted(*this);
        }

    }

    void Actor::unregisterEventReceiver(IActorEventReceiver& rEventReceiver) {
        if (isStoppedPowerful()) {
            mEventReceiver->onStopPowerfulFinished(*this);
        }

        if (isStoppedNormal()) {
            mEventReceiver->onStopNormalFinished(*this);
        }

        mEventReceiver = nullptr;
    }

    void Actor::updateIsStop() {
        bool oldStoppedNormal = isStoppedNormal();
        bool oldStoppedPowerful = isStoppedPowerful();

        bool newStoppedNormal = (!mIsSpecial && mManager.isStoppedNormal(mGroupBitFlag)) ? true : false;
        bool newStoppedPowerful = mManager.isStoppedPowerful(mGroupBitFlag);

        mStoppedNormal = newStoppedNormal;
        mStoppedPowerful = newStoppedPowerful;

        if (mEventReceiver == nullptr) return;

        if (oldStoppedNormal != newStoppedNormal) {
            if (isStoppedNormal()) {
                mEventReceiver->onStopNormalStarted(*this);
            } else {
                mEventReceiver->onStopNormalFinished(*this);
            }
        }

        if (oldStoppedPowerful != newStoppedPowerful) {
            if (isStoppedPowerful()) {
                mEventReceiver->onStopPowerfulStarted(*this);
            } else {
                mEventReceiver->onStopPowerfulFinished(*this);
            }
        }
    }

    //NOTE: All functions below are code merged into others. Refer to the header for more details

    u32 Actor::groupBitFlag() const {
        return mGroupBitFlag;
    }

    bool Actor::isSpecial() const {
        return mIsSpecial;
    }

    void Actor::setIsSpecial(bool isSpecial) {
        mIsSpecial = isSpecial;
    }

}
