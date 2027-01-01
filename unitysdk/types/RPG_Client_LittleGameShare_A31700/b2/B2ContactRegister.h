#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactRegister_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38217u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fcn = 0x0u;
    static constexpr ::std::size_t kField_primary = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactRegister_TypeDefinitionIndex = 38217u;
#pragma pack(push, 1)
struct B2ContactRegister {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2ManifoldFcn* fcn; // 0x0
    ::System::Boolean primary; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactRegister) == 0x10, "B2ContactRegister size mismatch");
static_assert(offsetof(B2ContactRegister, fcn) == 0x0, "B2ContactRegister.fcn offset mismatch");
static_assert(offsetof(B2ContactRegister, primary) == 0x8, "B2ContactRegister.primary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
