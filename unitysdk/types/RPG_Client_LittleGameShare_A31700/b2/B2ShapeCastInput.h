#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ShapeCastInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38350u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proxy = 0x0u;
    static constexpr ::std::size_t kField_translation = 0x48u;
    static constexpr ::std::size_t kField_maxFraction = 0x50u;
    static constexpr ::std::size_t kField_canEncroach = 0x54u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ShapeCastInput_TypeDefinitionIndex = 38350u;
#pragma pack(push, 1)
struct B2ShapeCastInput {
    ::std::uint8_t proxy[0x48]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 translation; // 0x48
    ::System::Single maxFraction; // 0x50
    ::System::Boolean canEncroach; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ShapeCastInput) == 0x58, "B2ShapeCastInput size mismatch");
static_assert(offsetof(B2ShapeCastInput, proxy) == 0x0, "B2ShapeCastInput.proxy offset mismatch");
static_assert(offsetof(B2ShapeCastInput, translation) == 0x48, "B2ShapeCastInput.translation offset mismatch");
static_assert(offsetof(B2ShapeCastInput, maxFraction) == 0x50, "B2ShapeCastInput.maxFraction offset mismatch");
static_assert(offsetof(B2ShapeCastInput, canEncroach) == 0x54, "B2ShapeCastInput.canEncroach offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
