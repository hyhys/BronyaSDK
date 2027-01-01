#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2FloatW.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2RotW.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2W.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BodyStateW_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38187u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_v = 0x0u;
    static constexpr ::std::size_t kField_w = 0x20u;
    static constexpr ::std::size_t kField_flags = 0x30u;
    static constexpr ::std::size_t kField_dp = 0x40u;
    static constexpr ::std::size_t kField_dq = 0x60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BodyStateW_TypeDefinitionIndex = 38187u;
#pragma pack(push, 1)
struct B2BodyStateW {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W v; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW w; // 0x20
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2FloatW flags; // 0x30
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2W dp; // 0x40
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RotW dq; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BodyStateW) == 0x80, "B2BodyStateW size mismatch");
static_assert(offsetof(B2BodyStateW, v) == 0x0, "B2BodyStateW.v offset mismatch");
static_assert(offsetof(B2BodyStateW, w) == 0x20, "B2BodyStateW.w offset mismatch");
static_assert(offsetof(B2BodyStateW, flags) == 0x30, "B2BodyStateW.flags offset mismatch");
static_assert(offsetof(B2BodyStateW, dp) == 0x40, "B2BodyStateW.dp offset mismatch");
static_assert(offsetof(B2BodyStateW, dq) == 0x60, "B2BodyStateW.dq offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
