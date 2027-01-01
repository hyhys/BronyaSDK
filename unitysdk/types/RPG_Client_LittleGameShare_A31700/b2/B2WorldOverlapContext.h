#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2QueryFilter.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2ShapeProxy.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDOVERLAPCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECA910)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WorldOverlapContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38406u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_fcn = 0x8u;
    static constexpr ::std::size_t kField_filter = 0x10u;
    static constexpr ::std::size_t kField_proxy = 0x20u;
    static constexpr ::std::size_t kField_userContext = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECA910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WorldOverlapContext_TypeDefinitionIndex = 38406u;
#pragma pack(push, 1)
struct B2WorldOverlapContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn* fcn; // 0x8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter filter; // 0x10
    ::std::uint8_t proxy[0x48]; // 0x20 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2ShapeProxy)
    ::Il2CppObject* userContext; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a3, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDOVERLAPCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2OverlapResultFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ShapeProxy, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDOVERLAPCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WorldOverlapContext) == 0x70, "B2WorldOverlapContext size mismatch");
static_assert(offsetof(B2WorldOverlapContext, world) == 0x0, "B2WorldOverlapContext.world offset mismatch");
static_assert(offsetof(B2WorldOverlapContext, fcn) == 0x8, "B2WorldOverlapContext.fcn offset mismatch");
static_assert(offsetof(B2WorldOverlapContext, filter) == 0x10, "B2WorldOverlapContext.filter offset mismatch");
static_assert(offsetof(B2WorldOverlapContext, proxy) == 0x20, "B2WorldOverlapContext.proxy offset mismatch");
static_assert(offsetof(B2WorldOverlapContext, userContext) == 0x68, "B2WorldOverlapContext.userContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
