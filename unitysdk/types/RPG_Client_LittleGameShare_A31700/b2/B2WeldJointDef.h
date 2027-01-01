#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointDef.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WeldJointDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38396u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base = 0x0u;
    static constexpr ::std::size_t kField_linearHertz = 0x70u;
    static constexpr ::std::size_t kField_angularHertz = 0x74u;
    static constexpr ::std::size_t kField_linearDampingRatio = 0x78u;
    static constexpr ::std::size_t kField_angularDampingRatio = 0x7Cu;
    static constexpr ::std::size_t kField_internalValue = 0x80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WeldJointDef_TypeDefinitionIndex = 38396u;
#pragma pack(push, 1)
struct B2WeldJointDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef base; // 0x0
    ::System::Single linearHertz; // 0x70
    ::System::Single angularHertz; // 0x74
    ::System::Single linearDampingRatio; // 0x78
    ::System::Single angularDampingRatio; // 0x7C
    ::System::Int32 internalValue; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WeldJointDef) == 0x88, "B2WeldJointDef size mismatch");
static_assert(offsetof(B2WeldJointDef, base) == 0x0, "B2WeldJointDef.base offset mismatch");
static_assert(offsetof(B2WeldJointDef, linearHertz) == 0x70, "B2WeldJointDef.linearHertz offset mismatch");
static_assert(offsetof(B2WeldJointDef, angularHertz) == 0x74, "B2WeldJointDef.angularHertz offset mismatch");
static_assert(offsetof(B2WeldJointDef, linearDampingRatio) == 0x78, "B2WeldJointDef.linearDampingRatio offset mismatch");
static_assert(offsetof(B2WeldJointDef, angularDampingRatio) == 0x7C, "B2WeldJointDef.angularDampingRatio offset mismatch");
static_assert(offsetof(B2WeldJointDef, internalValue) == 0x80, "B2WeldJointDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
