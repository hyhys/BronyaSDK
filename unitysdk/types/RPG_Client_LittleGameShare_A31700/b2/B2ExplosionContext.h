#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2EXPLOSIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC95D0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ExplosionContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38253u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_world = 0x0u;
    static constexpr ::std::size_t kField_position = 0x8u;
    static constexpr ::std::size_t kField_radius = 0x10u;
    static constexpr ::std::size_t kField_falloff = 0x14u;
    static constexpr ::std::size_t kField_impulsePerLength = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC95D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ExplosionContext_TypeDefinitionIndex = 38253u;
#pragma pack(push, 1)
struct B2ExplosionContext {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 position; // 0x8
    ::System::Single radius; // 0x10
    ::System::Single falloff; // 0x14
    ::System::Single impulsePerLength; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2EXPLOSIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2EXPLOSIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ExplosionContext) == 0x20, "B2ExplosionContext size mismatch");
static_assert(offsetof(B2ExplosionContext, world) == 0x0, "B2ExplosionContext.world offset mismatch");
static_assert(offsetof(B2ExplosionContext, position) == 0x8, "B2ExplosionContext.position offset mismatch");
static_assert(offsetof(B2ExplosionContext, radius) == 0x10, "B2ExplosionContext.radius offset mismatch");
static_assert(offsetof(B2ExplosionContext, falloff) == 0x14, "B2ExplosionContext.falloff offset mismatch");
static_assert(offsetof(B2ExplosionContext, impulsePerLength) == 0x18, "B2ExplosionContext.impulsePerLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
