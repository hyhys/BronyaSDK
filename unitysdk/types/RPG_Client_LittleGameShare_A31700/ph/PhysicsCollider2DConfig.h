#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_PHYSICSCOLLIDER2DCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83C3A0)

namespace RPG::LittleGameShare::HoyoPhysics {
namespace offsets {
struct PhysicsCollider2DConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38153u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Density = 0x10u;
    static constexpr ::std::size_t kField_Friction = 0x14u;
    static constexpr ::std::size_t kField_IsSensor = 0x18u;
    static constexpr ::std::size_t kField_Restitution = 0x1Cu;
    static constexpr ::std::size_t kField_EnableCollisionEvent = 0x20u;
    static constexpr ::std::size_t kField_EnableTriggerEvent = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83C3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhysicsCollider2DConfig_TypeDefinitionIndex = 38153u;
#pragma pack(push, 1)
class PhysicsCollider2DConfig : public ::Il2CppObject {
public:
    ::System::Single Density; // 0x10
    ::System::Single Friction; // 0x14
    ::System::Boolean IsSensor; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single Restitution; // 0x1C
    ::System::Boolean EnableCollisionEvent; // 0x20
    ::System::Boolean EnableTriggerEvent; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_PHYSICSCOLLIDER2DCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_PHYSICSCOLLIDER2DCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhysicsCollider2DConfig) == 0x28, "PhysicsCollider2DConfig size mismatch");
static_assert(offsetof(PhysicsCollider2DConfig, Density) == 0x10, "PhysicsCollider2DConfig.Density offset mismatch");
static_assert(offsetof(PhysicsCollider2DConfig, Friction) == 0x14, "PhysicsCollider2DConfig.Friction offset mismatch");
static_assert(offsetof(PhysicsCollider2DConfig, IsSensor) == 0x18, "PhysicsCollider2DConfig.IsSensor offset mismatch");
static_assert(offsetof(PhysicsCollider2DConfig, Restitution) == 0x1C, "PhysicsCollider2DConfig.Restitution offset mismatch");
static_assert(offsetof(PhysicsCollider2DConfig, EnableCollisionEvent) == 0x20, "PhysicsCollider2DConfig.EnableCollisionEvent offset mismatch");
static_assert(offsetof(PhysicsCollider2DConfig, EnableTriggerEvent) == 0x21, "PhysicsCollider2DConfig.EnableTriggerEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics
