#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2QueryFilter.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDQUERYCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECA9D0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WorldQueryContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38407u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_fcn = 0x8u;
    static constexpr ::std::size_t kField_filter = 0x10u;
    static constexpr ::std::size_t kField_userContext = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECA9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WorldQueryContext_TypeDefinitionIndex = 38407u;
#pragma pack(push, 1)
struct B2WorldQueryContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn* fcn; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter filter; // 0x10
    ::Il2CppObject* userContext; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDQUERYCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDQUERYCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WorldQueryContext) == 0x28, "B2WorldQueryContext size mismatch");
static_assert(offsetof(B2WorldQueryContext, world) == 0x0, "B2WorldQueryContext.world offset mismatch");
static_assert(offsetof(B2WorldQueryContext, fcn) == 0x8, "B2WorldQueryContext.fcn offset mismatch");
static_assert(offsetof(B2WorldQueryContext, filter) == 0x10, "B2WorldQueryContext.filter offset mismatch");
static_assert(offsetof(B2WorldQueryContext, userContext) == 0x20, "B2WorldQueryContext.userContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
