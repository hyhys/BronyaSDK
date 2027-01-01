#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Capsule.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2QueryFilter.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WorldMoverContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38405u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_fcn = 0x8u;
    static constexpr ::std::size_t kField_filter = 0x10u;
    static constexpr ::std::size_t kField_mover = 0x20u;
    static constexpr ::std::size_t kField_userContext = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WorldMoverContext_TypeDefinitionIndex = 38405u;
#pragma pack(push, 1)
struct B2WorldMoverContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2PlaneResultFcn* fcn; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter filter; // 0x10
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Capsule mover; // 0x20
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppObject* userContext; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WorldMoverContext) == 0x40, "B2WorldMoverContext size mismatch");
static_assert(offsetof(B2WorldMoverContext, world) == 0x0, "B2WorldMoverContext.world offset mismatch");
static_assert(offsetof(B2WorldMoverContext, fcn) == 0x8, "B2WorldMoverContext.fcn offset mismatch");
static_assert(offsetof(B2WorldMoverContext, filter) == 0x10, "B2WorldMoverContext.filter offset mismatch");
static_assert(offsetof(B2WorldMoverContext, mover) == 0x20, "B2WorldMoverContext.mover offset mismatch");
static_assert(offsetof(B2WorldMoverContext, userContext) == 0x38, "B2WorldMoverContext.userContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
