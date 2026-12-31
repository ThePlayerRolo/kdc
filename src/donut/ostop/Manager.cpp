#pragma peephole off
#include "ostop/Manager.hpp"


namespace ostop {

    Manager::Manager() : mActors(), mReqInfos(), _A08(0), _A0C(0), _A10(0), _A14(0) { }
    Manager::~Manager() { }

    ReqHandle Manager::requestStopNormal(u32 param_1) {
        return requestStopNormal(param_1, -1);
    }

    ReqHandle Manager::requestStopNormal(u32 param_1, u32 param_2) {
        return addReqInfo(param_1, param_2, false);
    }

    void Manager::releaseStopNormal(const ReqHandle& rHandle) {
        mReqInfos.removeAtIndex(indexAtID(rHandle.id()));
    }

    bool Manager::canRequestStopNormal() const {
        for (u32 i = 0; i < mReqInfos.mEntries; i++) {
            if (mReqInfos[i]._D == false) {
                return false;
            }
        }

        return true;
    }

    ReqHandle Manager::requestStopPowerful(u32 param_1) {
        return addReqInfo(-1, param_1, true);
    }

    bool Manager::isStopped(u32 groupBitFlag) const {
        return (_A0C & groupBitFlag) != 0;
    }

    bool Manager::isStoppedNormal(u32 groupBitFlag) const {
        return (_A10 & groupBitFlag) != 0;
    }

    bool Manager::isStoppedPowerful(u32 groupBitFlag) const {
        return (_A14 & groupBitFlag) != 0;
    }

    bool Manager::isNotStopped(u32 groupBitFlag) const {
        return isStopped(groupBitFlag) == false;
    }


    void Manager::update(bool param_1) {
        for (u32 i = mReqInfos.mEntries; i != 0; i--) {
            ReqInfo& info = mReqInfos[i - 1];
            if (!info._C) {
                info._C = true;
                continue;
            }
            if (!param_1 || info._8 == -1) continue;

            if (info._8 == 0) {
                mReqInfos.removeAtIndex(i - 1);
            } else {
                info._8--;
            }

        }
    }

    void Manager::registerActor(Actor& rActor) {
        mActors.add(&rActor);
    }

    void Manager::unregisterActor(Actor& rActor) {
        mActors.removeAtIndex(mActors.find(&rActor));
    }

    ReqHandle Manager::addReqInfo(u32, u32, bool) { }

    bool Manager::isUsingID(u32 id) const {
        u32 maxIndex = mReqInfos.mEntries;
        u32 index = indexAtID(id);

        return index != maxIndex;
    }

    u32 Manager::indexAtID(u32 id) const {
        for (u32 i = 0; i < mReqInfos.mEntries; i++) {
            if (id == mReqInfos[i].mId) {
                return i;
            }
        }

        return mReqInfos.mEntries;
    }
}
