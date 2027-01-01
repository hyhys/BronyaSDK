#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ShapeCastPairInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38351u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proxyA = 0x0u;
    static constexpr ::std::size_t kField_proxyB = 0x48u;
    static constexpr ::std::size_t kField_transformA = 0x90u;
    static constexpr ::std::size_t kField_transformB = 0xA0u;
    static constexpr ::std::size_t kField_translationB = 0xB0u;
    static constexpr ::std::size_t kField_maxFraction = 0xB8u;
    static constexpr ::std::size_t kField_canEncroach = 0xBCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ShapeCastPairInput_TypeDefinitionIndex = 38351u;
#pragma pack(push, 1)
struct B2ShapeCastPairInput {
    ::std::uint8_t proxyA[0x48]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::std::uint8_t proxyB[0x48]; // 0x48 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform transformA; // 0x90
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform transformB; // 0xA0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 translationB; // 0xB0
    ::System::Single maxFraction; // 0xB8
    ::System::Boolean canEncroach; // 0xBC
    ::std::uint8_t _tail_pad_0xBD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ShapeCastPairInput) == 0xC0, "B2ShapeCastPairInput size mismatch");
static_assert(offsetof(B2ShapeCastPairInput, proxyA) == 0x0, "B2ShapeCastPairInput.proxyA offset mismatch");
static_assert(offsetof(B2ShapeCastPairInput, proxyB) == 0x48, "B2ShapeCastPairInput.proxyB offset mismatch");
static_assert(offsetof(B2ShapeCastPairInput, transformA) == 0x90, "B2ShapeCastPairInput.transformA offset mismatch");
static_assert(offsetof(B2ShapeCastPairInput, transformB) == 0xA0, "B2ShapeCastPairInput.transformB offset mismatch");
static_assert(offsetof(B2ShapeCastPairInput, translationB) == 0xB0, "B2ShapeCastPairInput.translationB offset mismatch");
static_assert(offsetof(B2ShapeCastPairInput, maxFraction) == 0xB8, "B2ShapeCastPairInput.maxFraction offset mismatch");
static_assert(offsetof(B2ShapeCastPairInput, canEncroach) == 0xBC, "B2ShapeCastPairInput.canEncroach offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
