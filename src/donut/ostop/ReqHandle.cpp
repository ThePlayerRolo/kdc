#pragma peephole off
#include "ostop/ReqHandle.hpp"

namespace ostop {
    ReqHandle::ReqHandle() : mIsValid(), mId() { }
    ReqHandle::ReqHandle(u32 id) : mIsValid(true), mId(id) { }

    //NOTE: All functions below are code merged into others. Refer to the header for more details
    bool ReqHandle::isValid() const {
        return mIsValid;
    }

    u32 ReqHandle::id() const {
        return mId;
    }
}
