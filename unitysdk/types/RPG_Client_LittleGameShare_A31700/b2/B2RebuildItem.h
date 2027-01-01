#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2RebuildItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38325u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nodeIndex = 0x0u;
    static constexpr ::std::size_t kField_childCount = 0x4u;
    static constexpr ::std::size_t kField_startIndex = 0x8u;
    static constexpr ::std::size_t kField_splitIndex = 0xCu;
    static constexpr ::std::size_t kField_endIndex = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2RebuildItem_TypeDefinitionIndex = 38325u;
#pragma pack(push, 1)
struct B2RebuildItem {
    ::System::Int32 nodeIndex; // 0x0
    ::System::Int32 childCount; // 0x4
    ::System::Int32 startIndex; // 0x8
    ::System::Int32 splitIndex; // 0xC
    ::System::Int32 endIndex; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2RebuildItem) == 0x14, "B2RebuildItem size mismatch");
static_assert(offsetof(B2RebuildItem, nodeIndex) == 0x0, "B2RebuildItem.nodeIndex offset mismatch");
static_assert(offsetof(B2RebuildItem, childCount) == 0x4, "B2RebuildItem.childCount offset mismatch");
static_assert(offsetof(B2RebuildItem, startIndex) == 0x8, "B2RebuildItem.startIndex offset mismatch");
static_assert(offsetof(B2RebuildItem, splitIndex) == 0xC, "B2RebuildItem.splitIndex offset mismatch");
static_assert(offsetof(B2RebuildItem, endIndex) == 0x10, "B2RebuildItem.endIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
