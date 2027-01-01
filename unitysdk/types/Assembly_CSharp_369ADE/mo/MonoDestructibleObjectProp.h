#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_CTOR_OFFSET UNITYSDK_OFFSET(0xEB94A30)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB93DC0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_SETSIMULATIONSPEED_OFFSET UNITYSDK_OFFSET(0xEB93940)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xEB94260)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xEB947D0)
#define RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_LIDHHFMGKDI_OFFSET UNITYSDK_OFFSET(0xEB93EE0)

namespace RPG::Client {
namespace offsets {
struct MonoDestructibleObjectProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71732u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collisionLimit = 0x18u;
    static constexpr ::std::size_t kField_angularDecaySpeed = 0x1Cu;
    static constexpr ::std::size_t kField_HPAGDLDHKFC = 0x20u;
    static constexpr ::std::size_t kField_ADIKIODKIBN = 0x28u;
    static constexpr ::std::size_t kField_LBMIBPCGFBI = 0x2Cu;
    static constexpr ::std::size_t kField_FJFEGHMLCBC = 0x38u;
    static constexpr ::std::size_t kField_CJDMCDJHGJD = 0x44u;
    static constexpr ::std::size_t kField_CFJHLILPEHI = 0x48u;
    static constexpr ::std::size_t kField_EJAOEBGHCHD = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB94A30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB93DC0u;
    static constexpr ::std::uintptr_t kRva_SetSimulationSpeed = 0xEB93940u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0xEB94260u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xEB947D0u;
    static constexpr ::std::uintptr_t kRva_LIDHHFMGKDI = 0xEB93EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDestructibleObjectProp_TypeDefinitionIndex = 71732u;
#pragma pack(push, 1)
class MonoDestructibleObjectProp : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 collisionLimit; // 0x18
    ::System::Single angularDecaySpeed; // 0x1C
    ::UnityEngine::Rigidbody* HPAGDLDHKFC; // 0x20
    ::System::Single ADIKIODKIBN; // 0x28
    ::UnityEngine::Vector3 LBMIBPCGFBI; // 0x2C
    ::UnityEngine::Vector3 FJFEGHMLCBC; // 0x38
    ::System::Boolean CJDMCDJHGJD; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Vector3 CFJHLILPEHI; // 0x48
    ::UnityEngine::Vector3 EJAOEBGHCHD; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB94A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB93DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSimulationSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSimulationSpeed { static constexpr ::std::uintptr_t rva = 0xEB93940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSimulationSpeed"; using Fn = Fn_SetSimulationSpeed; };
    ::System::Void SetSimulationSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_SETSIMULATIONSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_SETSIMULATIONSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0xEB94260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xEB947D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIDHHFMGKDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIDHHFMGKDI { static constexpr ::std::uintptr_t rva = 0xEB93EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIDHHFMGKDI"; using Fn = Fn_LIDHHFMGKDI; };
    ::System::Void LIDHHFMGKDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_LIDHHFMGKDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODESTRUCTIBLEOBJECTPROP_LIDHHFMGKDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDestructibleObjectProp) == 0x60, "MonoDestructibleObjectProp size mismatch");
static_assert(offsetof(MonoDestructibleObjectProp, collisionLimit) == 0x18, "MonoDestructibleObjectProp.collisionLimit offset mismatch");
static_assert(offsetof(MonoDestructibleObjectProp, angularDecaySpeed) == 0x1C, "MonoDestructibleObjectProp.angularDecaySpeed offset mismatch");
static_assert(offsetof(MonoDestructibleObjectProp, HPAGDLDHKFC) == 0x20, "MonoDestructibleObjectProp.HPAGDLDHKFC offset mismatch");
static_assert(offsetof(MonoDestructibleObjectProp, ADIKIODKIBN) == 0x28, "MonoDestructibleObjectProp.ADIKIODKIBN offset mismatch");
static_assert(offsetof(MonoDestructibleObjectProp, LBMIBPCGFBI) == 0x2C, "MonoDestructibleObjectProp.LBMIBPCGFBI offset mismatch");
static_assert(offsetof(MonoDestructibleObjectProp, FJFEGHMLCBC) == 0x38, "MonoDestructibleObjectProp.FJFEGHMLCBC offset mismatch");
static_assert(offsetof(MonoDestructibleObjectProp, CJDMCDJHGJD) == 0x44, "MonoDestructibleObjectProp.CJDMCDJHGJD offset mismatch");
static_assert(offsetof(MonoDestructibleObjectProp, CFJHLILPEHI) == 0x48, "MonoDestructibleObjectProp.CFJHLILPEHI offset mismatch");
static_assert(offsetof(MonoDestructibleObjectProp, EJAOEBGHCHD) == 0x54, "MonoDestructibleObjectProp.EJAOEBGHCHD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
