#ifndef DONUT_UTIL_OBJ_LIST_HPP
#define DONUT_UTIL_OBJ_LIST_HPP

#include <nw4r/ut.h>

namespace util {
    template <typename T, typename OT>
    class ObjList;

    struct ObjListDummyType { };

    template <typename T, typename OT>
    class ObjListNode {
    public:
        ObjListNode();
        ~ObjListNode();

        // NOTE: Is merged into ARCGetLength
        ObjList<T, OT>* linkedList() {
            return mLinkedList;
        }

        // NOTE: Is merged into nw4hbm::lyt::Pane::GetParent() const
        OT* owner() {
            return mOwner;
        }

    public:
        /* 0x00 */ nw4r::ut::Link mLink;
        /* 0x08 */ ObjList<T, OT>* mLinkedList;
        /* 0x0C */ OT* mOwner;
    };

    template <typename T, typename OT>
    class ObjList : public nw4r::ut::LinkList<ObjListNode<T, OT>, 0> {
    public:
        ObjList();
        ~ObjList();

        void remove(ObjListNode<T, OT>& node);
    };
}

#endif
