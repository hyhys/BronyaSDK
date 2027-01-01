#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CAPSULE_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Capsule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38192u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center1 = 0x0u;
    static constexpr ::std::size_t kField_center2 = 0x8u;
    static constexpr ::std::size_t kField_radius = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Capsule_TypeDefinitionIndex = 38192u;
#pragma pack(push, 1)
struct B2Capsule {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 center1; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 center2; // 0x8
    ::System::Single radius; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CAPSULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CAPSULE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Capsule) == 0x14, "B2Capsule size mismatch");
static_assert(offsetof(B2Capsule, center1) == 0x0, "B2Capsule.center1 offset mismatch");
static_assert(offsetof(B2Capsule, center2) == 0x8, "B2Capsule.center2 offset mismatch");
static_assert(offsetof(B2Capsule, radius) == 0x10, "B2Capsule.radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
