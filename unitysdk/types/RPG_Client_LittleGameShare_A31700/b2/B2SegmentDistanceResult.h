#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SegmentDistanceResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38334u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closest1 = 0x0u;
    static constexpr ::std::size_t kField_closest2 = 0x8u;
    static constexpr ::std::size_t kField_fraction1 = 0x10u;
    static constexpr ::std::size_t kField_fraction2 = 0x14u;
    static constexpr ::std::size_t kField_distanceSquared = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SegmentDistanceResult_TypeDefinitionIndex = 38334u;
#pragma pack(push, 1)
struct B2SegmentDistanceResult {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 closest1; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 closest2; // 0x8
    ::System::Single fraction1; // 0x10
    ::System::Single fraction2; // 0x14
    ::System::Single distanceSquared; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SegmentDistanceResult) == 0x1C, "B2SegmentDistanceResult size mismatch");
static_assert(offsetof(B2SegmentDistanceResult, closest1) == 0x0, "B2SegmentDistanceResult.closest1 offset mismatch");
static_assert(offsetof(B2SegmentDistanceResult, closest2) == 0x8, "B2SegmentDistanceResult.closest2 offset mismatch");
static_assert(offsetof(B2SegmentDistanceResult, fraction1) == 0x10, "B2SegmentDistanceResult.fraction1 offset mismatch");
static_assert(offsetof(B2SegmentDistanceResult, fraction2) == 0x14, "B2SegmentDistanceResult.fraction2 offset mismatch");
static_assert(offsetof(B2SegmentDistanceResult, distanceSquared) == 0x18, "B2SegmentDistanceResult.distanceSquared offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
