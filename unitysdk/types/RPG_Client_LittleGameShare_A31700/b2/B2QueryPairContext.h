#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BodyType.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2QueryPairContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38322u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_moveResult = 0x8u;
    static constexpr ::std::size_t kField_queryTreeType = 0x10u;
    static constexpr ::std::size_t kField_queryProxyKey = 0x14u;
    static constexpr ::std::size_t kField_queryShapeIndex = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2QueryPairContext_TypeDefinitionIndex = 38322u;
#pragma pack(push, 1)
struct B2QueryPairContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MoveResult* moveResult; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType queryTreeType; // 0x10
    ::System::Int32 queryProxyKey; // 0x14
    ::System::Int32 queryShapeIndex; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2QueryPairContext) == 0x20, "B2QueryPairContext size mismatch");
static_assert(offsetof(B2QueryPairContext, world) == 0x0, "B2QueryPairContext.world offset mismatch");
static_assert(offsetof(B2QueryPairContext, moveResult) == 0x8, "B2QueryPairContext.moveResult offset mismatch");
static_assert(offsetof(B2QueryPairContext, queryTreeType) == 0x10, "B2QueryPairContext.queryTreeType offset mismatch");
static_assert(offsetof(B2QueryPairContext, queryProxyKey) == 0x14, "B2QueryPairContext.queryProxyKey offset mismatch");
static_assert(offsetof(B2QueryPairContext, queryShapeIndex) == 0x18, "B2QueryPairContext.queryShapeIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
