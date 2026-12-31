#ifndef DONUT_OSTOP_MANAGER_HPP
#define DONUT_OSTOP_MANAGER_HPP

#include "hel/common/MutableArray.hpp"
#include "ostop/Actor.hpp"
#include "ostop/IActorEventReceiver.hpp"
#include "ostop/ReqHandle.hpp"

namespace ostop {

    class Manager {
    public:
        struct ReqInfo {
            /* 0x00 */ u32 mId;
            /* 0x04 */ u32 _4;
            /* 0x08 */ u32 _8;
            /* 0x0C */ bool _C;
            /* 0x0D */ bool _D;
        };

        Manager();
        ~Manager();

        ReqHandle requestStopNormal(u32);
        ReqHandle requestStopNormal(u32, u32);
        void releaseStopNormal(const ReqHandle&);
        bool canRequestStopNormal() const;

        ReqHandle requestStopPowerful(u32);

        bool isStopped(u32 groupBitFlag) const;
        bool isStoppedNormal(u32 groupBitFlag) const;
        bool isStoppedPowerful(u32 groupBitFlag) const;

        bool isNotStopped(u32 groupBitFlag) const;
        bool isNotStoppedNormal(u32 groupBitFlag) const; // unused
        bool isNotStoppedPowerful(u32 groupBitFlag) const; // unused

        void update(bool);

        void registerActor(Actor&);
        void unregisterActor(Actor&);

        ReqHandle addReqInfo(u32, u32, bool isPowerful);
        bool isUsingID(u32) const;
        u32 indexAtID(u32) const;
    public:
        /* 0x000 */ hel::common::MutableArray<Actor*, 512> mActors;
        /* 0x804 */ hel::common::MutableArray<ReqInfo, 32> mReqInfos;
        /* 0xA08 */ u32 _A08;
        /* 0xA0C */ u32 _A0C;
        /* 0xA10 */ u32 _A10;
        /* 0xA14 */ u32 _A14;
    };
}

#endif
