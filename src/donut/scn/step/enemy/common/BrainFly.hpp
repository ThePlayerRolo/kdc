#ifndef DONUT_ENEMY_COMMON_BRAIN_FLY_HPP
#define DONUT_ENEMY_COMMON_BRAIN_FLY_HPP

#include "scn/step/enemy/BrainBase.hpp"

namespace scn { namespace step { namespace enemy { namespace common {
    class BrainFly : public BrainBase {
    public:
        BrainFly(Enemy& rObj);

        // NOTE: Is replaced by a branch to scn::step::enemy::common::BrainCreditPraise::~BrainCreditPraise()
        /* 0x08 */ virtual ~BrainFly();
        /* 0x0C */ virtual bool onStart();
        // NOTE: Is replaced by a branch to scn::step::bg::Manager::onStopPowerfulStarted(const ostop::Actor&)
        /* 0x10 */ virtual bool onRecover();
        // NOTE: Is replaced by a branch to scn::step::enemy::common::BrainFly::onStart()
        /* 0x14 */ virtual bool onLanding();
        /* 0x18 */ virtual void update();

    public:
        /* 0x08 */ s32 _8;
    };
}}}}

#endif
