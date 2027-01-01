#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2SimplexVertex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38362u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_wA = 0x0u;
    static constexpr ::std::size_t kField_wB = 0x8u;
    static constexpr ::std::size_t kField_w = 0x10u;
    static constexpr ::std::size_t kField_a = 0x18u;
    static constexpr ::std::size_t kField_indexA = 0x1Cu;
    static constexpr ::std::size_t kField_indexB = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2SimplexVertex_TypeDefinitionIndex = 38362u;
#pragma pack(push, 1)
struct B2SimplexVertex {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 wA; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 wB; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 w; // 0x10
    ::System::Single a; // 0x18
    ::System::Int32 indexA; // 0x1C
    ::System::Int32 indexB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2SimplexVertex) == 0x24, "B2SimplexVertex size mismatch");
static_assert(offsetof(B2SimplexVertex, wA) == 0x0, "B2SimplexVertex.wA offset mismatch");
static_assert(offsetof(B2SimplexVertex, wB) == 0x8, "B2SimplexVertex.wB offset mismatch");
static_assert(offsetof(B2SimplexVertex, w) == 0x10, "B2SimplexVertex.w offset mismatch");
static_assert(offsetof(B2SimplexVertex, a) == 0x18, "B2SimplexVertex.a offset mismatch");
static_assert(offsetof(B2SimplexVertex, indexA) == 0x1C, "B2SimplexVertex.indexA offset mismatch");
static_assert(offsetof(B2SimplexVertex, indexB) == 0x20, "B2SimplexVertex.indexB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
