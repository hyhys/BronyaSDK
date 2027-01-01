#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviromentPropertiesID.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyBaseLinkSlot.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define STAGEHARMONYENVLINKSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE7C5F0)
#define STAGEHARMONYENVLINKSLOT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE7AF10)
#define STAGEHARMONYENVLINKSLOT_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xFE7B050)
#define STAGEHARMONYENVLINKSLOT_AIDGGGKKGKD_OFFSET UNITYSDK_OFFSET(0xFE7B090)
#define STAGEHARMONYENVLINKSLOT_CLEIBFKCDIE_OFFSET UNITYSDK_OFFSET(0xFE7B540)
#define STAGEHARMONYENVLINKSLOT_CLEIBFKCDIE_OFFSET_2 UNITYSDK_OFFSET(0xFE7BD40)
#define STAGEHARMONYENVLINKSLOT_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xFE7C3B0)

namespace offsets {
struct StageHarmonyEnvLinkSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49416u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnvPropertyID = 0x40u;
    static constexpr ::std::size_t kField_UsePriority = 0x44u;
    static constexpr ::std::size_t kField_Priority = 0x48u;
    static constexpr ::std::size_t kField_m_EnvSystem = 0x50u;
    static constexpr ::std::size_t kField__cachedPropertyV1 = 0x58u;
    static constexpr ::std::size_t kField__cachedPropertyV2 = 0x60u;
    static constexpr ::std::size_t kField__lastPriority = 0x68u;
    static constexpr ::std::size_t kField__lastEnvPropertyID = 0x6Cu;
    static constexpr ::std::size_t kField__hasSetPatch = 0x70u;
    static constexpr ::std::size_t kField__isInitialized = 0x71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE7C5F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE7AF10u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xFE7B050u;
    static constexpr int kSlot_NEKGALPLEOH = 6;
    static constexpr ::std::uintptr_t kRva_AIDGGGKKGKD = 0xFE7B090u;
    static constexpr int kSlot_AIDGGGKKGKD = 7;
    static constexpr ::std::uintptr_t kRva_CLEIBFKCDIE = 0xFE7B540u;
    static constexpr ::std::uintptr_t kRva_CLEIBFKCDIE_2 = 0xFE7BD40u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xFE7C3B0u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyEnvLinkSlot_TypeDefinitionIndex = 49416u;
#pragma pack(push, 1)
class StageHarmonyEnvLinkSlot : public ::StageHarmonyBaseLinkSlot {
public:
    ::EnviromentSystem::EnviromentPropertiesID EnvPropertyID; // 0x40
    ::System::Boolean UsePriority; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPG::GameCore::EnviromentControlPriority Priority; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::EnvironmentSystem* m_EnvSystem; // 0x50
    ::EnviromentSystem::EnviroProperty* _cachedPropertyV1; // 0x58
    ::GGJFAFONDHN* _cachedPropertyV2; // 0x60
    ::RPG::GameCore::EnviromentControlPriority _lastPriority; // 0x68
    ::EnviromentSystem::EnviromentPropertiesID _lastEnvPropertyID; // 0x6C
    ::System::Boolean _hasSetPatch; // 0x70
    ::System::Boolean _isInitialized; // 0x71
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE7C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENVLINKSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENVLINKSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE7AF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENVLINKSLOT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENVLINKSLOT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xFE7B050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENVLINKSLOT_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENVLINKSLOT_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AIDGGGKKGKD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AIDGGGKKGKD { static constexpr ::std::uintptr_t rva = 0xFE7B090u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AIDGGGKKGKD"; using Fn = Fn_AIDGGGKKGKD; };
    ::System::Void AIDGGGKKGKD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENVLINKSLOT_AIDGGGKKGKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENVLINKSLOT_AIDGGGKKGKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIDGGGKKGKD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CLEIBFKCDIE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CLEIBFKCDIE { static constexpr ::std::uintptr_t rva = 0xFE7B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEIBFKCDIE"; using Fn = Fn_CLEIBFKCDIE; };
    ::System::Void CLEIBFKCDIE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENVLINKSLOT_CLEIBFKCDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENVLINKSLOT_CLEIBFKCDIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLEIBFKCDIE_2 = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_CLEIBFKCDIE_2 { static constexpr ::std::uintptr_t rva = 0xFE7BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEIBFKCDIE"; using Fn = Fn_CLEIBFKCDIE_2; };
    ::System::Void CLEIBFKCDIE_2(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENVLINKSLOT_CLEIBFKCDIE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENVLINKSLOT_CLEIBFKCDIE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xFE7C3B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYENVLINKSLOT_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYENVLINKSLOT_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyEnvLinkSlot) == 0x78, "StageHarmonyEnvLinkSlot size mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, EnvPropertyID) == 0x40, "StageHarmonyEnvLinkSlot.EnvPropertyID offset mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, UsePriority) == 0x44, "StageHarmonyEnvLinkSlot.UsePriority offset mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, Priority) == 0x48, "StageHarmonyEnvLinkSlot.Priority offset mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, m_EnvSystem) == 0x50, "StageHarmonyEnvLinkSlot.m_EnvSystem offset mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, _cachedPropertyV1) == 0x58, "StageHarmonyEnvLinkSlot._cachedPropertyV1 offset mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, _cachedPropertyV2) == 0x60, "StageHarmonyEnvLinkSlot._cachedPropertyV2 offset mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, _lastPriority) == 0x68, "StageHarmonyEnvLinkSlot._lastPriority offset mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, _lastEnvPropertyID) == 0x6C, "StageHarmonyEnvLinkSlot._lastEnvPropertyID offset mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, _hasSetPatch) == 0x70, "StageHarmonyEnvLinkSlot._hasSetPatch offset mismatch");
static_assert(offsetof(StageHarmonyEnvLinkSlot, _isInitialized) == 0x71, "StageHarmonyEnvLinkSlot._isInitialized offset mismatch");
UNITYSDK_DIAG_POP
