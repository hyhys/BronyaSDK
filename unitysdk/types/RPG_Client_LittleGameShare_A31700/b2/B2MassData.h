#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MASSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECA1D0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MassData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38295u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mass = 0x0u;
    static constexpr ::std::size_t kField_center = 0x4u;
    static constexpr ::std::size_t kField_rotationalInertia = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECA1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MassData_TypeDefinitionIndex = 38295u;
#pragma pack(push, 1)
struct B2MassData {
    ::System::Single mass; // 0x0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 center; // 0x4
    ::System::Single rotationalInertia; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MASSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MASSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MassData) == 0x10, "B2MassData size mismatch");
static_assert(offsetof(B2MassData, mass) == 0x0, "B2MassData.mass offset mismatch");
static_assert(offsetof(B2MassData, center) == 0x4, "B2MassData.center offset mismatch");
static_assert(offsetof(B2MassData, rotationalInertia) == 0xC, "B2MassData.rotationalInertia offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
