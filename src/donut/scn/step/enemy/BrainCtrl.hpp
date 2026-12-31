#ifndef DONUT_SCN_STEP_ENEMY_BRAIN_CTRL_HPP
#define DONUT_SCN_STEP_ENEMY_BRAIN_CTRL_HPP

#include "mem/ExplicitScopedPtr.hpp"
#include "mem/IAllocator.hpp"
#include "mint/Runner.hpp"

namespace scn { namespace step {
    namespace enemy {
    class Enemy;
    class IBrain;

    class BrainCtrl {
    public:
        BrainCtrl(Enemy& rObj, mem::IAllocator& rAllocator);

        void update();
        void toValid();

        // NOTE: Is merged into effect::detail::PolyEffectMemManager::OneBlock::free()
        void toInvalid();

        IBrain* brain();

        bool onStart();
        bool onRecover();
        bool onLanding();
    public:
        /* 0x00 */ Enemy& mObj;
        /* 0x04 */ mem::ExplicitScopedPtr<IBrain> mBrain;
        /* 0x0C */ mint::Runner mRunner;
        /* 0x58 */ bool mValid;
    };

}}};

#endif
