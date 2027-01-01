#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAA540)
#define RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEBAA2E0)
#define RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEBAA350)
#define RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEBAA3B0)
#define RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEBAA430)
#define RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEBAA4C0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectCharacterMoonHaloControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73924u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isFullMoon = 0x18u;
    static constexpr ::std::size_t kField_isADVMode = 0x19u;
    static constexpr ::std::size_t kField_m_CharaRenderer = 0x20u;
    static constexpr ::std::size_t kField_m_MoonHalowParam = 0x28u;
    static constexpr ::std::size_t kField_m_MoonHaloRange = 0x2Cu;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAA540u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEBAA2E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEBAA350u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEBAA3B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEBAA430u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEBAA4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectCharacterMoonHaloControl_TypeDefinitionIndex = 73924u;
#pragma pack(push, 1)
class MonoEffectCharacterMoonHaloControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean isFullMoon; // 0x18
    ::System::Boolean isADVMode; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::UnityEngine::Renderer* m_CharaRenderer; // 0x20
    ::System::Single m_MoonHalowParam; // 0x28
    ::UnityEngine::Vector3 m_MoonHaloRange; // 0x2C
    ::JEHFCPCBBBK* KADDKEGNCHE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEBAA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEBAA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEBAA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEBAA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEBAA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTCHARACTERMOONHALOCONTROL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectCharacterMoonHaloControl) == 0x40, "MonoEffectCharacterMoonHaloControl size mismatch");
static_assert(offsetof(MonoEffectCharacterMoonHaloControl, isFullMoon) == 0x18, "MonoEffectCharacterMoonHaloControl.isFullMoon offset mismatch");
static_assert(offsetof(MonoEffectCharacterMoonHaloControl, isADVMode) == 0x19, "MonoEffectCharacterMoonHaloControl.isADVMode offset mismatch");
static_assert(offsetof(MonoEffectCharacterMoonHaloControl, m_CharaRenderer) == 0x20, "MonoEffectCharacterMoonHaloControl.m_CharaRenderer offset mismatch");
static_assert(offsetof(MonoEffectCharacterMoonHaloControl, m_MoonHalowParam) == 0x28, "MonoEffectCharacterMoonHaloControl.m_MoonHalowParam offset mismatch");
static_assert(offsetof(MonoEffectCharacterMoonHaloControl, m_MoonHaloRange) == 0x2C, "MonoEffectCharacterMoonHaloControl.m_MoonHaloRange offset mismatch");
static_assert(offsetof(MonoEffectCharacterMoonHaloControl, KADDKEGNCHE) == 0x38, "MonoEffectCharacterMoonHaloControl.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
