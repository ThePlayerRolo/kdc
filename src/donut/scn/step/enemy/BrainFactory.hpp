#ifndef DONUT_SCN_STEP_ENEMY_BRAIN_FACTORY_HPP
#define DONUT_SCN_STEP_ENEMY_BRAIN_FACTORY_HPP

#include "scn/step/enemy/IBrain.hpp"
#include "mem/ExplicitScopedPtr.hpp"

namespace scn { namespace step {
    namespace enemy {
        class Enemy;
        namespace BrainFactory {
            void Create(Enemy& rObj, mem::ExplicitScopedPtr<IBrain>& rDst);
            const char* ScriptPath(Enemy& rObj);
        }
}}};

#endif
