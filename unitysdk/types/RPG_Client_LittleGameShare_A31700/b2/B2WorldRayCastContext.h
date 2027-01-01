#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2QueryFilter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2RayResult.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDRAYCASTCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECAA20)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WorldRayCastContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38408u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_fcn = 0x8u;
    static constexpr ::std::size_t kField_filter = 0x10u;
    static constexpr ::std::size_t kField_fraction = 0x20u;
    static constexpr ::std::size_t kField_userContext = 0x28u;
    static constexpr ::std::size_t kField_closestResult = 0x30u;
    static constexpr ::std::size_t kField_ignoreInitialOverlap = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECAA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WorldRayCastContext_TypeDefinitionIndex = 38408u;
#pragma pack(push, 1)
struct B2WorldRayCastContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn* fcn; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter filter; // 0x10
    ::System::Single fraction; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppObject* userContext; // 0x28
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2RayResult closestResult; // 0x30
    ::System::Boolean ignoreInitialOverlap; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::System::Single, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a3, ::System::Single a4, ::Il2CppObject* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDRAYCASTCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2CastResultFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::System::Single, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDRAYCASTCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WorldRayCastContext) == 0x70, "B2WorldRayCastContext size mismatch");
static_assert(offsetof(B2WorldRayCastContext, world) == 0x0, "B2WorldRayCastContext.world offset mismatch");
static_assert(offsetof(B2WorldRayCastContext, fcn) == 0x8, "B2WorldRayCastContext.fcn offset mismatch");
static_assert(offsetof(B2WorldRayCastContext, filter) == 0x10, "B2WorldRayCastContext.filter offset mismatch");
static_assert(offsetof(B2WorldRayCastContext, fraction) == 0x20, "B2WorldRayCastContext.fraction offset mismatch");
static_assert(offsetof(B2WorldRayCastContext, userContext) == 0x28, "B2WorldRayCastContext.userContext offset mismatch");
static_assert(offsetof(B2WorldRayCastContext, closestResult) == 0x30, "B2WorldRayCastContext.closestResult offset mismatch");
static_assert(offsetof(B2WorldRayCastContext, ignoreInitialOverlap) == 0x68, "B2WorldRayCastContext.ignoreInitialOverlap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
