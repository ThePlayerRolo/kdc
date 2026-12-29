#ifndef DONUT_OSTOP_IACTOREVENTRECEIVER_HPP
#define DONUT_OSTOP_IACTOREVENTRECEIVER_HPP

#include <types.h>

namespace ostop {
    class Actor;

    class IActorEventReceiver {
    public:
        // NOTE: Is merged into scn::IScene::~IScene()
        /* 0x08 */ virtual ~IActorEventReceiver();
        /* 0x0C */ virtual void onStopNormalStarted(Actor& rActor);
        /* 0x10 */ virtual void onStopNormalFinished(Actor& rActor);
        /* 0x14 */ virtual void onStopPowerfulStarted(Actor& rActor);
        /* 0x18 */ virtual void onStopPowerfulFinished(Actor& rActor);
    };
}

#endif
