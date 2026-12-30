#ifndef DONUT_SCN_STEP_ENEMY_OBJSTOP_HPP
#define DONUT_SCN_STEP_ENEMY_OBJSTOP_HPP

#include "ostop/IActorEventReceiver.hpp"
#include "scn/step/ostop/Actor.hpp"

namespace scn { namespace step { namespace enemy {
    class Enemy;

    class ObjStop : public ::ostop::IActorEventReceiver {
    public:
        ObjStop(Enemy& rObj);

        /* 0x08 */ virtual ~ObjStop();
        /* 0x0C */ virtual void onStopNormalStarted(const ::ostop::Actor& rActor);
        /* 0x10 */ virtual void onStopNormalFinished(const ::ostop::Actor& rActor);
        /* 0x14 */ virtual void onStopPowerfulStarted(const ::ostop::Actor& rActor);
        /* 0x18 */ virtual void onStopPowerfulFinished(const ::ostop::Actor& rActor);

        // NOTE: Is merged into scn::step::boss::ObjStop::isStopped() const
        bool isStopped() const;
        // NOTE: Is merged into scn::step::boss::ObjStop::setSpecial()
        void setSpecial();
        // NOTE: Is merged into scn::step::boss::ObjStop::unsetSpecial()
        void unsetSpecial();

        // NOTE: Is merged into mem::HeapCompaction::heapName(const nrel::devkit::heapmap::HeapMap&) const
        ostop::Actor& actor();
    public:
        /* 0x04 */ Enemy& mObj;
        /* 0x08 */ ostop::Actor mActor;
    };

}}}
#endif
