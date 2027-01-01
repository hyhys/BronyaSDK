#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ChainSegmentParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38197u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_edge1 = 0x0u;
    static constexpr ::std::size_t kField_normal0 = 0x8u;
    static constexpr ::std::size_t kField_normal2 = 0x10u;
    static constexpr ::std::size_t kField_convex1 = 0x18u;
    static constexpr ::std::size_t kField_convex2 = 0x19u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ChainSegmentParams_TypeDefinitionIndex = 38197u;
#pragma pack(push, 1)
struct B2ChainSegmentParams {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 edge1; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 normal0; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 normal2; // 0x10
    ::System::Boolean convex1; // 0x18
    ::System::Boolean convex2; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ChainSegmentParams) == 0x1C, "B2ChainSegmentParams size mismatch");
static_assert(offsetof(B2ChainSegmentParams, edge1) == 0x0, "B2ChainSegmentParams.edge1 offset mismatch");
static_assert(offsetof(B2ChainSegmentParams, normal0) == 0x8, "B2ChainSegmentParams.normal0 offset mismatch");
static_assert(offsetof(B2ChainSegmentParams, normal2) == 0x10, "B2ChainSegmentParams.normal2 offset mismatch");
static_assert(offsetof(B2ChainSegmentParams, convex1) == 0x18, "B2ChainSegmentParams.convex1 offset mismatch");
static_assert(offsetof(B2ChainSegmentParams, convex2) == 0x19, "B2ChainSegmentParams.convex2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
