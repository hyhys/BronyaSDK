#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ExplosionDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38254u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maskBits = 0x0u;
    static constexpr ::std::size_t kField_position = 0x8u;
    static constexpr ::std::size_t kField_radius = 0x10u;
    static constexpr ::std::size_t kField_falloff = 0x14u;
    static constexpr ::std::size_t kField_impulsePerLength = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ExplosionDef_TypeDefinitionIndex = 38254u;
#pragma pack(push, 1)
struct B2ExplosionDef {
    ::System::UInt64 maskBits; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 position; // 0x8
    ::System::Single radius; // 0x10
    ::System::Single falloff; // 0x14
    ::System::Single impulsePerLength; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ExplosionDef) == 0x20, "B2ExplosionDef size mismatch");
static_assert(offsetof(B2ExplosionDef, maskBits) == 0x0, "B2ExplosionDef.maskBits offset mismatch");
static_assert(offsetof(B2ExplosionDef, position) == 0x8, "B2ExplosionDef.position offset mismatch");
static_assert(offsetof(B2ExplosionDef, radius) == 0x10, "B2ExplosionDef.radius offset mismatch");
static_assert(offsetof(B2ExplosionDef, falloff) == 0x14, "B2ExplosionDef.falloff offset mismatch");
static_assert(offsetof(B2ExplosionDef, impulsePerLength) == 0x18, "B2ExplosionDef.impulsePerLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
