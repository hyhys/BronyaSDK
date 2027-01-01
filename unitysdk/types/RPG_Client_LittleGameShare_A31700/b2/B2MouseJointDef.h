#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointDef.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MouseJointDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38304u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base = 0x0u;
    static constexpr ::std::size_t kField_hertz = 0x70u;
    static constexpr ::std::size_t kField_dampingRatio = 0x74u;
    static constexpr ::std::size_t kField_maxForce = 0x78u;
    static constexpr ::std::size_t kField_internalValue = 0x7Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MouseJointDef_TypeDefinitionIndex = 38304u;
#pragma pack(push, 1)
struct B2MouseJointDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef base; // 0x0
    ::System::Single hertz; // 0x70
    ::System::Single dampingRatio; // 0x74
    ::System::Single maxForce; // 0x78
    ::System::Int32 internalValue; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MouseJointDef) == 0x80, "B2MouseJointDef size mismatch");
static_assert(offsetof(B2MouseJointDef, base) == 0x0, "B2MouseJointDef.base offset mismatch");
static_assert(offsetof(B2MouseJointDef, hertz) == 0x70, "B2MouseJointDef.hertz offset mismatch");
static_assert(offsetof(B2MouseJointDef, dampingRatio) == 0x74, "B2MouseJointDef.dampingRatio offset mismatch");
static_assert(offsetof(B2MouseJointDef, maxForce) == 0x78, "B2MouseJointDef.maxForce offset mismatch");
static_assert(offsetof(B2MouseJointDef, internalValue) == 0x7C, "B2MouseJointDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
