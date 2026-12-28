#ifndef DONUT_SCN_STEP_CORE_MINTMANAGER_HPP
#define DONUT_SCN_STEP_CORE_MINTMANAGER_HPP

#include <types.h>

namespace mint {
    class Engine;
}

namespace scn { namespace step { namespace core {
    class MintManager {
    public:
        MintManager();

        // NOTE: Is merged into scn::challengetitle::EffectManager::groupG3D()
        mint::Engine& engine();
     };
}}}

#endif
