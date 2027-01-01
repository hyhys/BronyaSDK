#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct IntervalTreeNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center = 0x0u;
    static constexpr ::std::size_t kField_first = 0x8u;
    static constexpr ::std::size_t kField_last = 0xCu;
    static constexpr ::std::size_t kField_left = 0x10u;
    static constexpr ::std::size_t kField_right = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntervalTreeNode_TypeDefinitionIndex = 40407u;
#pragma pack(push, 1)
struct IntervalTreeNode {
    ::System::Int64 center; // 0x0
    ::System::Int32 first; // 0x8
    ::System::Int32 last; // 0xC
    ::System::Int32 left; // 0x10
    ::System::Int32 right; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntervalTreeNode) == 0x18, "IntervalTreeNode size mismatch");
static_assert(offsetof(IntervalTreeNode, center) == 0x0, "IntervalTreeNode.center offset mismatch");
static_assert(offsetof(IntervalTreeNode, first) == 0x8, "IntervalTreeNode.first offset mismatch");
static_assert(offsetof(IntervalTreeNode, last) == 0xC, "IntervalTreeNode.last offset mismatch");
static_assert(offsetof(IntervalTreeNode, left) == 0x10, "IntervalTreeNode.left offset mismatch");
static_assert(offsetof(IntervalTreeNode, right) == 0x14, "IntervalTreeNode.right offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
