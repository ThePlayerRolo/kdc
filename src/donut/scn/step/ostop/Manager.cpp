#pragma peephole off
#include "scn/step/ostop/Manager.hpp"
#include "scn/step/ostop/Actor.hpp"


namespace scn { namespace step { namespace ostop {
    Manager::Manager() : mObj() { }
    Manager::~Manager() { }

    ::ostop::ReqHandle Manager::requestStopNormal(Flag groupBitFlag) {
        return mObj.requestStopNormal(groupBitFlag);
    }

    // unused
    ::ostop::ReqHandle Manager::requestStopNormal(Flag groupBitFlag, u32 param_2) {
        return mObj.requestStopNormal(groupBitFlag, param_2);
    }

    void Manager::releaseStopNormal(const ::ostop::ReqHandle& rHandle) {
        mObj.releaseStopNormal(rHandle);
    }
    bool Manager::canRequestStopNormal() const {
        return mObj.canRequestStopNormal();
    }

    ::ostop::ReqHandle Manager::requestStopPowerful(u32 groupBitFlag) {
        return mObj.requestStopPowerful(groupBitFlag);
    }

    bool Manager::isStopped(Flag groupBitFlag) const {
        return mObj.isStopped(groupBitFlag);
    }

    bool Manager::isStoppedNormal(Flag groupBitFlag) const {
        return mObj.isStoppedNormal(groupBitFlag);
    }

    // unused
    bool Manager::isStoppedPowerful(Flag groupBitFlag) const {
        return mObj.isStoppedPowerful(groupBitFlag);
    }

    bool Manager::isNotStopped(Flag groupBitFlag) const {
        return mObj.isNotStopped(groupBitFlag);
    }

    // unused
    bool Manager::isNotStoppedNormal(Flag groupBitFlag) const {
        return mObj.isNotStoppedNormal(groupBitFlag);
    }

    // unused
    bool Manager::isNotStoppedPowerful(Flag groupBitFlag) const {
        return mObj.isNotStoppedPowerful(groupBitFlag);
    }

    void Manager::updateForNormal() {
        mObj.update(true);
    }

    void Manager::updateForPauseMenu() {
        mObj.update(false);
    }

    //NOTE: All functions below are code merged into others. Refer to the header for more details
    ::ostop::Manager& Manager::obj() {
        return mObj;
    }
}}}
