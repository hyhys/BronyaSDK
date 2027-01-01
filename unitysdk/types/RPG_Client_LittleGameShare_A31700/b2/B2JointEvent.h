#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointId.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2JointEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38284u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jointId = 0x0u;
    static constexpr ::std::size_t kField_userData = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2JointEvent_TypeDefinitionIndex = 38284u;
#pragma pack(push, 1)
struct B2JointEvent {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointId jointId; // 0x0
    ::Il2CppObject* userData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2JointEvent) == 0x20, "B2JointEvent size mismatch");
static_assert(offsetof(B2JointEvent, jointId) == 0x0, "B2JointEvent.jointId offset mismatch");
static_assert(offsetof(B2JointEvent, userData) == 0x18, "B2JointEvent.userData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
