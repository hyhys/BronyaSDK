#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonPlatformSettings.h"

#define AKWWISEINITIALIZATIONSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217C3AF0)
#define AKWWISEINITIALIZATIONSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x217C3B70)
#define AKWWISEINITIALIZATIONSETTINGS_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x217C1510)
#define AKWWISEINITIALIZATIONSETTINGS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x217C1580)
#define AKWWISEINITIALIZATIONSETTINGS_GETUSERSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C15D0)
#define AKWWISEINITIALIZATIONSETTINGS_GETADVANCEDSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C1610)
#define AKWWISEINITIALIZATIONSETTINGS_GETCOMMSSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C1650)
#define AKWWISEINITIALIZATIONSETTINGS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x217C1690)
#define AKWWISEINITIALIZATIONSETTINGS_GETPLATFORMSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C1810)
#define AKWWISEINITIALIZATIONSETTINGS_GET_ACTIVEPLATFORMSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C1AC0)
#define AKWWISEINITIALIZATIONSETTINGS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x217C1C60)
#define AKWWISEINITIALIZATIONSETTINGS_INITIALIZESOUNDENGINE_OFFSET UNITYSDK_OFFSET(0x217C1E20)
#define AKWWISEINITIALIZATIONSETTINGS_RESETSOUNDENGINE_OFFSET UNITYSDK_OFFSET(0x217C2EC0)
#define AKWWISEINITIALIZATIONSETTINGS_TERMINATESOUNDENGINE_OFFSET UNITYSDK_OFFSET(0x217C3210)
#define AKWWISEINITIALIZATIONSETTINGS_SLEEPFORMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x217C3820)

namespace offsets {
struct AkWwiseInitializationSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46760u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlatformSettingsNameList = 0x18u;
    static constexpr ::std::size_t kField_PlatformSettingsList = 0x20u;
    static constexpr ::std::size_t kField_InvalidReferencePlatforms = 0x28u;
    static constexpr ::std::size_t kField_UserSettings = 0x30u;
    static constexpr ::std::size_t kField_AdvancedSettings = 0x38u;
    static constexpr ::std::size_t kField_CommsSettings = 0x40u;
    static constexpr ::std::uint32_t kStatic_AllGlobalValues = 0x59BB0u;
    static constexpr ::std::uint32_t kStatic_m_Instance = 0x59BB8u;
    static constexpr ::std::uint32_t kStatic_m_ActivePlatformSettings = 0x59BC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C3AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217C3B70u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x217C1510u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x217C1580u;
    static constexpr ::std::uintptr_t kRva_GetUserSettings = 0x217C15D0u;
    static constexpr int kSlot_GetUserSettings = 14;
    static constexpr ::std::uintptr_t kRva_GetAdvancedSettings = 0x217C1610u;
    static constexpr int kSlot_GetAdvancedSettings = 15;
    static constexpr ::std::uintptr_t kRva_GetCommsSettings = 0x217C1650u;
    static constexpr int kSlot_GetCommsSettings = 16;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x217C1690u;
    static constexpr ::std::uintptr_t kRva_GetPlatformSettings = 0x217C1810u;
    static constexpr ::std::uintptr_t kRva_get_ActivePlatformSettings = 0x217C1AC0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x217C1C60u;
    static constexpr ::std::uintptr_t kRva_InitializeSoundEngine = 0x217C1E20u;
    static constexpr ::std::uintptr_t kRva_ResetSoundEngine = 0x217C2EC0u;
    static constexpr ::std::uintptr_t kRva_TerminateSoundEngine = 0x217C3210u;
    static constexpr ::std::uintptr_t kRva_SleepForMilliseconds = 0x217C3820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkWwiseInitializationSettings_TypeDefinitionIndex = 46760u;
#pragma pack(push, 1)
class AkWwiseInitializationSettings : public ::AkCommonPlatformSettings {
public:
    using PlatformSettings = ::AkWwiseInitializationSettings__PlatformSettings;
    using CommonPlatformSettings = ::AkWwiseInitializationSettings__CommonPlatformSettings;
    ::Il2CppList<::System::String*>* PlatformSettingsNameList; // 0x18
    ::Il2CppList<::AkWwiseInitializationSettings__PlatformSettings*>* PlatformSettingsList; // 0x20
    ::Il2CppList<::System::String*>* InvalidReferencePlatforms; // 0x28
    ::AkCommonUserSettings* UserSettings; // 0x30
    ::AkCommonAdvancedSettings* AdvancedSettings; // 0x38
    ::AkCommonCommSettings* CommsSettings; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_AllGlobalValues() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(AkWwiseInitializationSettings_TypeDefinitionIndex, 0x59BB0u));
    }
    [[nodiscard]] static ::AkWwiseInitializationSettings** StaticGet_m_Instance() noexcept {
        return reinterpret_cast<::AkWwiseInitializationSettings**>(::Il2CppClass::GetStaticFieldFromIndex(AkWwiseInitializationSettings_TypeDefinitionIndex, 0x59BB8u));
    }
    [[nodiscard]] static ::AkBasePlatformSettings** StaticGet_m_ActivePlatformSettings() noexcept {
        return reinterpret_cast<::AkBasePlatformSettings**>(::Il2CppClass::GetStaticFieldFromIndex(AkWwiseInitializationSettings_TypeDefinitionIndex, 0x59BC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217C3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x217C1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x217C1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUserSettings = ::AkCommonUserSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserSettings { static constexpr ::std::uintptr_t rva = 0x217C15D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetUserSettings"; using Fn = Fn_GetUserSettings; };
    ::AkCommonUserSettings* GetUserSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_GETUSERSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonUserSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_GETUSERSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonUserSettings* CallVirtual_GetUserSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonUserSettings*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetAdvancedSettings = ::AkCommonAdvancedSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAdvancedSettings { static constexpr ::std::uintptr_t rva = 0x217C1610u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetAdvancedSettings"; using Fn = Fn_GetAdvancedSettings; };
    ::AkCommonAdvancedSettings* GetAdvancedSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_GETADVANCEDSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonAdvancedSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_GETADVANCEDSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonAdvancedSettings* CallVirtual_GetAdvancedSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonAdvancedSettings*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetCommsSettings = ::AkCommonCommSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommsSettings { static constexpr ::std::uintptr_t rva = 0x217C1650u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetCommsSettings"; using Fn = Fn_GetCommsSettings; };
    ::AkCommonCommSettings* GetCommsSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_GETCOMMSSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonCommSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_GETCOMMSSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonCommSettings* CallVirtual_GetCommsSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonCommSettings*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Instance = ::AkWwiseInitializationSettings* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x217C1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::AkWwiseInitializationSettings* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkWwiseInitializationSettings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPlatformSettings = ::AkBasePlatformSettings* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPlatformSettings { static constexpr ::std::uintptr_t rva = 0x217C1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatformSettings"; using Fn = Fn_GetPlatformSettings; };
    static ::AkBasePlatformSettings* GetPlatformSettings(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_GETPLATFORMSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkBasePlatformSettings* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_GETPLATFORMSETTINGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ActivePlatformSettings = ::AkBasePlatformSettings* (*)(const ::MethodInfo*);
    struct Hook_get_ActivePlatformSettings { static constexpr ::std::uintptr_t rva = 0x217C1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivePlatformSettings"; using Fn = Fn_get_ActivePlatformSettings; };
    static ::AkBasePlatformSettings* get_ActivePlatformSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_GET_ACTIVEPLATFORMSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkBasePlatformSettings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_GET_ACTIVEPLATFORMSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x217C1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeSoundEngine = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_InitializeSoundEngine { static constexpr ::std::uintptr_t rva = 0x217C1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeSoundEngine"; using Fn = Fn_InitializeSoundEngine; };
    static ::System::Boolean InitializeSoundEngine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_INITIALIZESOUNDENGINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_INITIALIZESOUNDENGINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResetSoundEngine = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetSoundEngine { static constexpr ::std::uintptr_t rva = 0x217C2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSoundEngine"; using Fn = Fn_ResetSoundEngine; };
    static ::System::Boolean ResetSoundEngine(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_RESETSOUNDENGINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_RESETSOUNDENGINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TerminateSoundEngine = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TerminateSoundEngine { static constexpr ::std::uintptr_t rva = 0x217C3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TerminateSoundEngine"; using Fn = Fn_TerminateSoundEngine; };
    static ::System::Void TerminateSoundEngine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_TERMINATESOUNDENGINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_TERMINATESOUNDENGINE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SleepForMilliseconds = ::System::Void (*)(::System::Double, const ::MethodInfo*);
    struct Hook_SleepForMilliseconds { static constexpr ::std::uintptr_t rva = 0x217C3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SleepForMilliseconds"; using Fn = Fn_SleepForMilliseconds; };
    static ::System::Void SleepForMilliseconds(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_SLEEPFORMILLISECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_SLEEPFORMILLISECONDS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkWwiseInitializationSettings) == 0x48, "AkWwiseInitializationSettings size mismatch");
static_assert(offsetof(AkWwiseInitializationSettings, PlatformSettingsNameList) == 0x18, "AkWwiseInitializationSettings.PlatformSettingsNameList offset mismatch");
static_assert(offsetof(AkWwiseInitializationSettings, PlatformSettingsList) == 0x20, "AkWwiseInitializationSettings.PlatformSettingsList offset mismatch");
static_assert(offsetof(AkWwiseInitializationSettings, InvalidReferencePlatforms) == 0x28, "AkWwiseInitializationSettings.InvalidReferencePlatforms offset mismatch");
static_assert(offsetof(AkWwiseInitializationSettings, UserSettings) == 0x30, "AkWwiseInitializationSettings.UserSettings offset mismatch");
static_assert(offsetof(AkWwiseInitializationSettings, AdvancedSettings) == 0x38, "AkWwiseInitializationSettings.AdvancedSettings offset mismatch");
static_assert(offsetof(AkWwiseInitializationSettings, CommsSettings) == 0x40, "AkWwiseInitializationSettings.CommsSettings offset mismatch");
UNITYSDK_DIAG_POP
