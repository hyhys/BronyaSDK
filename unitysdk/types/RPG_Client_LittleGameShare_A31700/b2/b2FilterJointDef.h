#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointDef.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct b2FilterJointDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38412u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base = 0x0u;
    static constexpr ::std::size_t kField_internalValue = 0x70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t b2FilterJointDef_TypeDefinitionIndex = 38412u;
#pragma pack(push, 1)
struct b2FilterJointDef {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointDef base; // 0x0
    ::System::Int32 internalValue; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(b2FilterJointDef) == 0x78, "b2FilterJointDef size mismatch");
static_assert(offsetof(b2FilterJointDef, base) == 0x0, "b2FilterJointDef.base offset mismatch");
static_assert(offsetof(b2FilterJointDef, internalValue) == 0x70, "b2FilterJointDef.internalValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
