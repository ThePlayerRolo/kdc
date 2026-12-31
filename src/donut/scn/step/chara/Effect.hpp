#ifndef DONUT_SCN_STEP_CHARA_EFFECT_HPP
#define DONUT_SCN_STEP_CHARA_EFFECT_HPP

#include "effect/Requestor.hpp"

namespace gobj {
    class NodeRepos;
}

namespace scn { namespace step {
    class Component;
    namespace chara {
        class Effect {
        public:
            // TODO: Third arg is effect::DrawPriority
            Effect(Component& rComponent, const gobj::NodeRepos& rNodes, u32);

        public:
            /* 0x00 */ Component& mComponent;
            /* 0x04 */ gobj::NodeRepos& mNodes;
            /* 0x08 */ ::effect::Requestor mRequestor;
        };
    }
}}

#endif
