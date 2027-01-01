#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2BitSet.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2GraphColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38270u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodySet = 0x0u;
    static constexpr ::std::size_t kField_contactSims = 0x10u;
    static constexpr ::std::size_t kField_jointSims = 0x20u;
    static constexpr ::std::size_t kField_simdConstraints = 0x30u;
    static constexpr ::std::size_t kField_overflowConstraints = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2GraphColor_TypeDefinitionIndex = 38270u;
#pragma pack(push, 1)
struct B2GraphColor {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BitSet bodySet; // 0x0
    ::std::uint8_t contactSims[0x10]; // 0x10 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactSim>)
    ::std::uint8_t jointSims[0x10]; // 0x20 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<RPG.LittleGameShare.HoyoPhysics.Box2D.B2JointSim>)
    ::std::uint8_t simdConstraints[0x10]; // 0x30 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactConstraintSIMD>)
    ::std::uint8_t overflowConstraints[0x10]; // 0x40 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ArraySegment<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactConstraint>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2GraphColor) == 0x50, "B2GraphColor size mismatch");
static_assert(offsetof(B2GraphColor, bodySet) == 0x0, "B2GraphColor.bodySet offset mismatch");
static_assert(offsetof(B2GraphColor, contactSims) == 0x10, "B2GraphColor.contactSims offset mismatch");
static_assert(offsetof(B2GraphColor, jointSims) == 0x20, "B2GraphColor.jointSims offset mismatch");
static_assert(offsetof(B2GraphColor, simdConstraints) == 0x30, "B2GraphColor.simdConstraints offset mismatch");
static_assert(offsetof(B2GraphColor, overflowConstraints) == 0x40, "B2GraphColor.overflowConstraints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
