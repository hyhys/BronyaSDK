#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2QueryFilter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MoverContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38413u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_filter = 0x8u;
    static constexpr ::std::size_t kField_proxy = 0x18u;
    static constexpr ::std::size_t kField_transform = 0x60u;
    static constexpr ::std::size_t kField_userContext = 0x70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MoverContext_TypeDefinitionIndex = 38413u;
#pragma pack(push, 1)
struct B2MoverContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter filter; // 0x8
    ::std::uint8_t proxy[0x48]; // 0x18 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform transform; // 0x60
    ::Il2CppObject* userContext; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MoverContext) == 0x78, "B2MoverContext size mismatch");
static_assert(offsetof(B2MoverContext, world) == 0x0, "B2MoverContext.world offset mismatch");
static_assert(offsetof(B2MoverContext, filter) == 0x8, "B2MoverContext.filter offset mismatch");
static_assert(offsetof(B2MoverContext, proxy) == 0x18, "B2MoverContext.proxy offset mismatch");
static_assert(offsetof(B2MoverContext, transform) == 0x60, "B2MoverContext.transform offset mismatch");
static_assert(offsetof(B2MoverContext, userContext) == 0x70, "B2MoverContext.userContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
