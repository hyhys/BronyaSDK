#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD88E190)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_DOCPKAIDBNM_OFFSET UNITYSDK_OFFSET(0xD88E1F0)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xD88E530)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_AEKHKNIPJNI_OFFSET UNITYSDK_OFFSET(0xD88E370)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_NBDOBHILGDK_OFFSET UNITYSDK_OFFSET(0xD88E4A0)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xD8904A0)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0xD88E410)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_NEACLNIKMHO_OFFSET UNITYSDK_OFFSET(0xD894AD0)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_DHFLECOHKFF_OFFSET UNITYSDK_OFFSET(0xD894B50)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_CPNEMOBKHEL_OFFSET UNITYSDK_OFFSET(0xD894E40)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_HJPAINFALBJ_OFFSET UNITYSDK_OFFSET(0xD894F10)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_CLKNIIFJAOI_OFFSET UNITYSDK_OFFSET(0xD88E7E0)
#define RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_TRIGGEREFFECT_B_20_0_OFFSET UNITYSDK_OFFSET(0xD894FE0)

namespace RPG::Client {
namespace offsets {
struct Airship__AirshipEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62204u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_effectPrefab = 0x10u;
    static constexpr ::std::size_t kField_positionOffset = 0x18u;
    static constexpr ::std::size_t kField_rotationOffset = 0x24u;
    static constexpr ::std::size_t kField_useWaterSurfaceTransform = 0x30u;
    static constexpr ::std::size_t kField__root = 0x38u;
    static constexpr ::std::size_t kField__attachTransformOverride = 0x40u;
    static constexpr ::std::size_t kField__triggered = 0x48u;
    static constexpr ::std::size_t kField__enable = 0x49u;
    static constexpr ::std::size_t kField__visible = 0x4Au;
    static constexpr ::std::size_t kField__runtimeUniqueName = 0x50u;
    static constexpr ::std::size_t kField_m_Animator = 0x58u;
    static constexpr ::std::size_t kField__boundAnimator = 0x60u;
    static constexpr ::std::size_t kField__pendingTriggerHashes = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD88E190u;
    static constexpr ::std::uintptr_t kRva_DOCPKAIDBNM = 0xD88E1F0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xD88E530u;
    static constexpr ::std::uintptr_t kRva_AEKHKNIPJNI = 0xD88E370u;
    static constexpr ::std::uintptr_t kRva_NBDOBHILGDK = 0xD88E4A0u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xD8904A0u;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0xD88E410u;
    static constexpr ::std::uintptr_t kRva_NEACLNIKMHO = 0xD894AD0u;
    static constexpr ::std::uintptr_t kRva_DHFLECOHKFF = 0xD894B50u;
    static constexpr ::std::uintptr_t kRva_CPNEMOBKHEL = 0xD894E40u;
    static constexpr ::std::uintptr_t kRva_HJPAINFALBJ = 0xD894F10u;
    static constexpr ::std::uintptr_t kRva_CLKNIIFJAOI = 0xD88E7E0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerEffect_b_u_20_0 = 0xD894FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Airship__AirshipEffectConfig_TypeDefinitionIndex = 62204u;
#pragma pack(push, 1)
class Airship__AirshipEffectConfig : public ::Il2CppObject {
public:
    ::System::String* effectPrefab; // 0x10
    ::UnityEngine::Vector3 positionOffset; // 0x18
    ::UnityEngine::Vector3 rotationOffset; // 0x24
    ::System::Boolean useWaterSurfaceTransform; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::GameObject* _root; // 0x38
    ::UnityEngine::Transform* _attachTransformOverride; // 0x40
    ::System::Boolean _triggered; // 0x48
    ::System::Boolean _enable; // 0x49
    ::System::Boolean _visible; // 0x4A
    ::std::uint8_t _pad_0x4B[0x5];
    ::System::String* _runtimeUniqueName; // 0x50
    ::RPG::Client::MockAnimator* m_Animator; // 0x58
    ::UnityEngine::Animator* _boundAnimator; // 0x60
    ::Il2CppList<::System::Int32>* _pendingTriggerHashes; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD88E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOCPKAIDBNM = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DOCPKAIDBNM { static constexpr ::std::uintptr_t rva = 0xD88E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCPKAIDBNM"; using Fn = Fn_DOCPKAIDBNM; };
    ::System::Void DOCPKAIDBNM(::UnityEngine::GameObject* a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_DOCPKAIDBNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_DOCPKAIDBNM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xD88E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEKHKNIPJNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEKHKNIPJNI { static constexpr ::std::uintptr_t rva = 0xD88E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEKHKNIPJNI"; using Fn = Fn_AEKHKNIPJNI; };
    ::System::Void AEKHKNIPJNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_AEKHKNIPJNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_AEKHKNIPJNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBDOBHILGDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBDOBHILGDK { static constexpr ::std::uintptr_t rva = 0xD88E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDOBHILGDK"; using Fn = Fn_NBDOBHILGDK; };
    ::System::Void NBDOBHILGDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_NBDOBHILGDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_NBDOBHILGDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xD8904A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0xD88E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEACLNIKMHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEACLNIKMHO { static constexpr ::std::uintptr_t rva = 0xD894AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEACLNIKMHO"; using Fn = Fn_NEACLNIKMHO; };
    ::System::Void NEACLNIKMHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_NEACLNIKMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_NEACLNIKMHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHFLECOHKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFLECOHKFF { static constexpr ::std::uintptr_t rva = 0xD894B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFLECOHKFF"; using Fn = Fn_DHFLECOHKFF; };
    ::System::Void DHFLECOHKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_DHFLECOHKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_DHFLECOHKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPNEMOBKHEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPNEMOBKHEL { static constexpr ::std::uintptr_t rva = 0xD894E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNEMOBKHEL"; using Fn = Fn_CPNEMOBKHEL; };
    ::System::Void CPNEMOBKHEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_CPNEMOBKHEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_CPNEMOBKHEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJPAINFALBJ = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJPAINFALBJ { static constexpr ::std::uintptr_t rva = 0xD894F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJPAINFALBJ"; using Fn = Fn_HJPAINFALBJ; };
    ::System::Void HJPAINFALBJ(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_HJPAINFALBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_HJPAINFALBJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLKNIIFJAOI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CLKNIIFJAOI { static constexpr ::std::uintptr_t rva = 0xD88E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKNIIFJAOI"; using Fn = Fn_CLKNIIFJAOI; };
    ::System::Void CLKNIIFJAOI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_CLKNIIFJAOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_CLKNIIFJAOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerEffect_b_u_20_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_TriggerEffect_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xD894FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerEffect>b__20_0"; using Fn = Fn_m_TriggerEffect_b_u_20_0; };
    ::System::Void m_TriggerEffect_b_u_20_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_TRIGGEREFFECT_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIP_AIRSHIPEFFECTCONFIG_TRIGGEREFFECT_B_20_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Airship__AirshipEffectConfig) == 0x70, "Airship__AirshipEffectConfig size mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, effectPrefab) == 0x10, "Airship__AirshipEffectConfig.effectPrefab offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, positionOffset) == 0x18, "Airship__AirshipEffectConfig.positionOffset offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, rotationOffset) == 0x24, "Airship__AirshipEffectConfig.rotationOffset offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, useWaterSurfaceTransform) == 0x30, "Airship__AirshipEffectConfig.useWaterSurfaceTransform offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, _root) == 0x38, "Airship__AirshipEffectConfig._root offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, _attachTransformOverride) == 0x40, "Airship__AirshipEffectConfig._attachTransformOverride offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, _triggered) == 0x48, "Airship__AirshipEffectConfig._triggered offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, _enable) == 0x49, "Airship__AirshipEffectConfig._enable offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, _visible) == 0x4A, "Airship__AirshipEffectConfig._visible offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, _runtimeUniqueName) == 0x50, "Airship__AirshipEffectConfig._runtimeUniqueName offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, m_Animator) == 0x58, "Airship__AirshipEffectConfig.m_Animator offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, _boundAnimator) == 0x60, "Airship__AirshipEffectConfig._boundAnimator offset mismatch");
static_assert(offsetof(Airship__AirshipEffectConfig, _pendingTriggerHashes) == 0x68, "Airship__AirshipEffectConfig._pendingTriggerHashes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
