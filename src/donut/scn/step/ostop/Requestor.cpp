#pragma peephole off
#include "scn/step/ostop/Requestor.hpp"
#include "scn/step/ostop/Manager.hpp"
#include "scn/step/Component.hpp"

namespace scn { namespace step { namespace ostop {
    Requestor::Requestor(Component& rComponent)
        : mComponent(rComponent)
        , mHandle()
    { }

    Requestor::Requestor(Component& rComponent, const ::ostop::ReqHandle& rHandle)
        : mComponent(rComponent)
        , mHandle(rHandle)
    { }

    Requestor::~Requestor() {
        release();
    }

    bool Requestor::request(Flag groupBitFlag) {
        release();
        mHandle = mComponent.objStopManager()->requestStopNormal(groupBitFlag);
        return mHandle.isValid();
    }

    void Requestor::release() {
        if (mHandle.isValid()) {
            mComponent.objStopManager()->releaseStopNormal(mHandle);
            mHandle = ::ostop::ReqHandle();
        }
    }

    ::ostop::ReqHandle Requestor::takeHandle() {
        ::ostop::ReqHandle handle = mHandle;
        mHandle = ::ostop::ReqHandle();
        return handle;
    }

    bool Requestor::isActive() const {
        return mHandle.isValid();
    }
}}}
