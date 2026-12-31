#ifndef DONUT_SCN_STEP_ENEMY_IBRAIN_HPP
#define DONUT_SCN_STEP_ENEMY_IBRAIN_HPP

#include <types.h>

namespace scn { namespace step {
    namespace enemy {

    class IBrain {
    public:
        // NOTE: Is merged into scn::IScene::~IScene()
        /* 0x08 */ virtual ~IBrain() = 0;
        /* 0x0C */ virtual bool onStart() = 0;
        /* 0x10 */ virtual bool onRecover() = 0;
        /* 0x14 */ virtual bool onLanding() = 0;
        /* 0x18 */ virtual void update() = 0;
    };

}}};

#endif
