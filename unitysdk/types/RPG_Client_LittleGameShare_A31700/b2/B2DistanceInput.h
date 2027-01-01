#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2DistanceInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38245u;
    static constexpr ::std::size_t kSize = 0xB4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proxyA = 0x0u;
    static constexpr ::std::size_t kField_proxyB = 0x48u;
    static constexpr ::std::size_t kField_transformA = 0x90u;
    static constexpr ::std::size_t kField_transformB = 0xA0u;
    static constexpr ::std::size_t kField_useRadii = 0xB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2DistanceInput_TypeDefinitionIndex = 38245u;
#pragma pack(push, 1)
struct B2DistanceInput {
    ::std::uint8_t proxyA[0x48]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::std::uint8_t proxyB[0x48]; // 0x48 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform transformA; // 0x90
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform transformB; // 0xA0
    ::System::Boolean useRadii; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2DistanceInput) == 0xB4, "B2DistanceInput size mismatch");
static_assert(offsetof(B2DistanceInput, proxyA) == 0x0, "B2DistanceInput.proxyA offset mismatch");
static_assert(offsetof(B2DistanceInput, proxyB) == 0x48, "B2DistanceInput.proxyB offset mismatch");
static_assert(offsetof(B2DistanceInput, transformA) == 0x90, "B2DistanceInput.transformA offset mismatch");
static_assert(offsetof(B2DistanceInput, transformB) == 0xA0, "B2DistanceInput.transformB offset mismatch");
static_assert(offsetof(B2DistanceInput, useRadii) == 0xB0, "B2DistanceInput.useRadii offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
