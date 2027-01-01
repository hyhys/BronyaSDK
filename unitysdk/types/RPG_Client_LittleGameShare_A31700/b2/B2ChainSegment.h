#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Segment.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ChainSegment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38196u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ghost1 = 0x0u;
    static constexpr ::std::size_t kField_segment = 0x8u;
    static constexpr ::std::size_t kField_ghost2 = 0x18u;
    static constexpr ::std::size_t kField_chainId = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ChainSegment_TypeDefinitionIndex = 38196u;
#pragma pack(push, 1)
struct B2ChainSegment {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 ghost1; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Segment segment; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 ghost2; // 0x18
    ::System::Int32 chainId; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ChainSegment) == 0x24, "B2ChainSegment size mismatch");
static_assert(offsetof(B2ChainSegment, ghost1) == 0x0, "B2ChainSegment.ghost1 offset mismatch");
static_assert(offsetof(B2ChainSegment, segment) == 0x8, "B2ChainSegment.segment offset mismatch");
static_assert(offsetof(B2ChainSegment, ghost2) == 0x18, "B2ChainSegment.ghost2 offset mismatch");
static_assert(offsetof(B2ChainSegment, chainId) == 0x20, "B2ChainSegment.chainId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
