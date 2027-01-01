#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Sweep.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TOIInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38375u;
    static constexpr ::std::size_t kSize = 0xE4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proxyA = 0x0u;
    static constexpr ::std::size_t kField_proxyB = 0x48u;
    static constexpr ::std::size_t kField_sweepA = 0x90u;
    static constexpr ::std::size_t kField_sweepB = 0xB8u;
    static constexpr ::std::size_t kField_maxFraction = 0xE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2TOIInput_TypeDefinitionIndex = 38375u;
#pragma pack(push, 1)
struct B2TOIInput {
    ::std::uint8_t proxyA[0x48]; // 0x0 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::std::uint8_t proxyB[0x48]; // 0x48 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep sweepA; // 0x90
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Sweep sweepB; // 0xB8
    ::System::Single maxFraction; // 0xE0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2TOIInput) == 0xE4, "B2TOIInput size mismatch");
static_assert(offsetof(B2TOIInput, proxyA) == 0x0, "B2TOIInput.proxyA offset mismatch");
static_assert(offsetof(B2TOIInput, proxyB) == 0x48, "B2TOIInput.proxyB offset mismatch");
static_assert(offsetof(B2TOIInput, sweepA) == 0x90, "B2TOIInput.sweepA offset mismatch");
static_assert(offsetof(B2TOIInput, sweepB) == 0xB8, "B2TOIInput.sweepB offset mismatch");
static_assert(offsetof(B2TOIInput, maxFraction) == 0xE0, "B2TOIInput.maxFraction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
