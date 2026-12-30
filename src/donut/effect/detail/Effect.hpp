#ifndef DONUT_EFFECT_DETAIL_EFFECT_HPP
#define DONUT_EFFECT_DETAIL_EFFECT_HPP

#include "util/PlacementNew.hpp"
#include "util/ObjList.hpp"

namespace effect {
    class Requestor;
    class Group;

    namespace detail {
        class PctlEffect;
        class PolyEffect;

        class Effect {
        public:
            Effect();
            ~Effect();

            // NOTE: Is merged into ARCGetLength
            util::ObjListNode<Effect, util::ObjListDummyType>* nodeForManager();
        public:
            /* 0x00 */ PctlEffect* mPctlEffect;
            /* 0x04 */ PolyEffect* mPolyEffect;
            /* 0x08 */ util::PlacementNew<util::ObjListNode<Effect, util::ObjListDummyType>> mNodeForManager;
            /* 0x1C */ util::PlacementNew<util::ObjListNode<Effect, Requestor>> mNodeForRequestor;
            /* 0x30 */ util::PlacementNew<util::ObjListNode<Effect, Group>> mNodeForGroup;
            /* 0x44 */ bool _44;
            /* 0x45 */ bool _45;
            /* 0x46 */ bool _46;
        };
    }
}
#endif
