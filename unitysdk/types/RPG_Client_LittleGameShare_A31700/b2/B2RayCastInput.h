#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RAYCASTINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2RayCastInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38323u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_origin = 0x0u;
    static constexpr ::std::size_t kField_translation = 0x8u;
    static constexpr ::std::size_t kField_maxFraction = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2RayCastInput_TypeDefinitionIndex = 38323u;
#pragma pack(push, 1)
struct B2RayCastInput {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 origin; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 translation; // 0x8
    ::System::Single maxFraction; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RAYCASTINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2RAYCASTINPUT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2RayCastInput) == 0x14, "B2RayCastInput size mismatch");
static_assert(offsetof(B2RayCastInput, origin) == 0x0, "B2RayCastInput.origin offset mismatch");
static_assert(offsetof(B2RayCastInput, translation) == 0x8, "B2RayCastInput.translation offset mismatch");
static_assert(offsetof(B2RayCastInput, maxFraction) == 0x10, "B2RayCastInput.maxFraction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
