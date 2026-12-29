#ifndef DONUT_SCN_STEP_SPSTOP_IEVENTRECEIVER_HPP
#define DONUT_SCN_STEP_SPSTOP_IEVENTRECEIVER_HPP

namespace scn { namespace step { namespace spstop {

class Manager;

class IEventReceiver {
public:
    // NOTE: Is Merged into scn::IScene::~IScene
    /* 0x08 */ virtual ~IEventReceiver();

    /* 0x0C */ virtual void onSuperStopStarted(const Manager &rManager) = 0;
    /* 0x10 */ virtual void onSuperStopFinished(const Manager &rManager) = 0;
};

}}}

#endif
