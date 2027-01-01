#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Counters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38226u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodyCount = 0x0u;
    static constexpr ::std::size_t kField_shapeCount = 0x4u;
    static constexpr ::std::size_t kField_contactCount = 0x8u;
    static constexpr ::std::size_t kField_jointCount = 0xCu;
    static constexpr ::std::size_t kField_islandCount = 0x10u;
    static constexpr ::std::size_t kField_stackUsed = 0x14u;
    static constexpr ::std::size_t kField_staticTreeHeight = 0x18u;
    static constexpr ::std::size_t kField_treeHeight = 0x1Cu;
    static constexpr ::std::size_t kField_byteCount = 0x20u;
    static constexpr ::std::size_t kField_taskCount = 0x24u;
    static constexpr ::std::size_t kField_colorCounts = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Counters_TypeDefinitionIndex = 38226u;
#pragma pack(push, 1)
struct B2Counters {
    ::System::Int32 bodyCount; // 0x0
    ::System::Int32 shapeCount; // 0x4
    ::System::Int32 contactCount; // 0x8
    ::System::Int32 jointCount; // 0xC
    ::System::Int32 islandCount; // 0x10
    ::System::Int32 stackUsed; // 0x14
    ::System::Int32 staticTreeHeight; // 0x18
    ::System::Int32 treeHeight; // 0x1C
    ::System::Int32 byteCount; // 0x20
    ::System::Int32 taskCount; // 0x24
    ::std::uint8_t colorCounts[0x60]; // 0x28 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray24<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Counters) == 0x88, "B2Counters size mismatch");
static_assert(offsetof(B2Counters, bodyCount) == 0x0, "B2Counters.bodyCount offset mismatch");
static_assert(offsetof(B2Counters, shapeCount) == 0x4, "B2Counters.shapeCount offset mismatch");
static_assert(offsetof(B2Counters, contactCount) == 0x8, "B2Counters.contactCount offset mismatch");
static_assert(offsetof(B2Counters, jointCount) == 0xC, "B2Counters.jointCount offset mismatch");
static_assert(offsetof(B2Counters, islandCount) == 0x10, "B2Counters.islandCount offset mismatch");
static_assert(offsetof(B2Counters, stackUsed) == 0x14, "B2Counters.stackUsed offset mismatch");
static_assert(offsetof(B2Counters, staticTreeHeight) == 0x18, "B2Counters.staticTreeHeight offset mismatch");
static_assert(offsetof(B2Counters, treeHeight) == 0x1C, "B2Counters.treeHeight offset mismatch");
static_assert(offsetof(B2Counters, byteCount) == 0x20, "B2Counters.byteCount offset mismatch");
static_assert(offsetof(B2Counters, taskCount) == 0x24, "B2Counters.taskCount offset mismatch");
static_assert(offsetof(B2Counters, colorCounts) == 0x28, "B2Counters.colorCounts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
