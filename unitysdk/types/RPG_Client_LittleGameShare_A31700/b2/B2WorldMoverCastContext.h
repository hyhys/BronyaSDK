#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2QueryFilter.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDMOVERCASTCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECA8A0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2WorldMoverCastContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38404u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_filter = 0x8u;
    static constexpr ::std::size_t kField_fraction = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECA8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2WorldMoverCastContext_TypeDefinitionIndex = 38404u;
#pragma pack(push, 1)
struct B2WorldMoverCastContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter filter; // 0x8
    ::System::Single fraction; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDMOVERCASTCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2QueryFilter, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2WORLDMOVERCASTCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2WorldMoverCastContext) == 0x20, "B2WorldMoverCastContext size mismatch");
static_assert(offsetof(B2WorldMoverCastContext, world) == 0x0, "B2WorldMoverCastContext.world offset mismatch");
static_assert(offsetof(B2WorldMoverCastContext, filter) == 0x8, "B2WorldMoverCastContext.filter offset mismatch");
static_assert(offsetof(B2WorldMoverCastContext, fraction) == 0x18, "B2WorldMoverCastContext.fraction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
