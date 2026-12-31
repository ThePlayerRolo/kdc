#pragma peephole off
#include "scn/step/enemy/ObjStop.hpp"
#include "scn/step/enemy/Enemy.hpp"
#include "scn/step/enemy/Effect.hpp"
#include "scn/step/chara/Model.hpp"

namespace scn { namespace step { namespace enemy {
    ObjStop::ObjStop(Enemy& rObj)
        : mObj(rObj)
        , mActor(*mObj.comp()->objStopManager(), ostop::GROUP_FLAG_ENEMY) {
            mActor.registerEventReceiver(*this);
        }

    ObjStop::~ObjStop() {
        mActor.unregisterEventReceiver(*this);
    }

    void ObjStop::onStopNormalStarted(const ::ostop::Actor& rActor) {
        onStopPowerfulStarted(rActor);
        mObj.soundSE()->pauseInc();
        mObj.soundSEState()->pauseInc();
    }

    void ObjStop::onStopNormalFinished(const ::ostop::Actor& rActor) {
        mObj.soundSEState()->pauseDec();
        mObj.soundSE()->pauseDec();
        onStopPowerfulFinished(rActor);
    }

    void ObjStop::onStopPowerfulStarted(const ::ostop::Actor& rActor) {
        mObj.effect()->onObjStopStarted();
        mObj.model()->onObjStopStarted();
    }

    void ObjStop::onStopPowerfulFinished(const ::ostop::Actor& rActor) {
        mObj.model()->onObjStopFinished();
        mObj.effect()->onObjStopFinished();
    }
}}}
