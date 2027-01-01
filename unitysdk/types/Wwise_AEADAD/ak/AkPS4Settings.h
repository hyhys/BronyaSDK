#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkWwiseInitializationSettings__PlatformSetti.h"

#define AKPS4SETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21753030)
#define AKPS4SETTINGS_GETUSERSETTINGS_OFFSET UNITYSDK_OFFSET(0x217531C0)
#define AKPS4SETTINGS_GETADVANCEDSETTINGS_OFFSET UNITYSDK_OFFSET(0x21753200)
#define AKPS4SETTINGS_GETCOMMSSETTINGS_OFFSET UNITYSDK_OFFSET(0x21753240)

namespace offsets {
struct AkPS4Settings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46798u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserSettings = 0x30u;
    static constexpr ::std::size_t kField_AdvancedSettings = 0x38u;
    static constexpr ::std::size_t kField_CommsSettings = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21753030u;
    static constexpr ::std::uintptr_t kRva_GetUserSettings = 0x217531C0u;
    static constexpr int kSlot_GetUserSettings = 14;
    static constexpr ::std::uintptr_t kRva_GetAdvancedSettings = 0x21753200u;
    static constexpr int kSlot_GetAdvancedSettings = 15;
    static constexpr ::std::uintptr_t kRva_GetCommsSettings = 0x21753240u;
    static constexpr int kSlot_GetCommsSettings = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkPS4Settings_TypeDefinitionIndex = 46798u;
#pragma pack(push, 1)
class AkPS4Settings : public ::AkWwiseInitializationSettings__PlatformSettings {
public:
    using PlatformAdvancedSettings = ::AkPS4Settings__PlatformAdvancedSettings;
    ::AkCommonUserSettings* UserSettings; // 0x30
    ::AkPS4Settings__PlatformAdvancedSettings* AdvancedSettings; // 0x38
    ::AkCommonCommSettings* CommsSettings; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21753030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPS4SETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPS4SETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUserSettings = ::AkCommonUserSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserSettings { static constexpr ::std::uintptr_t rva = 0x217531C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetUserSettings"; using Fn = Fn_GetUserSettings; };
    ::AkCommonUserSettings* GetUserSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPS4SETTINGS_GETUSERSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonUserSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPS4SETTINGS_GETUSERSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonUserSettings* CallVirtual_GetUserSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonUserSettings*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetAdvancedSettings = ::AkCommonAdvancedSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAdvancedSettings { static constexpr ::std::uintptr_t rva = 0x21753200u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetAdvancedSettings"; using Fn = Fn_GetAdvancedSettings; };
    ::AkCommonAdvancedSettings* GetAdvancedSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPS4SETTINGS_GETADVANCEDSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonAdvancedSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPS4SETTINGS_GETADVANCEDSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonAdvancedSettings* CallVirtual_GetAdvancedSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonAdvancedSettings*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetCommsSettings = ::AkCommonCommSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommsSettings { static constexpr ::std::uintptr_t rva = 0x21753240u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetCommsSettings"; using Fn = Fn_GetCommsSettings; };
    ::AkCommonCommSettings* GetCommsSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPS4SETTINGS_GETCOMMSSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonCommSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPS4SETTINGS_GETCOMMSSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonCommSettings* CallVirtual_GetCommsSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonCommSettings*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkPS4Settings) == 0x48, "AkPS4Settings size mismatch");
static_assert(offsetof(AkPS4Settings, UserSettings) == 0x30, "AkPS4Settings.UserSettings offset mismatch");
static_assert(offsetof(AkPS4Settings, AdvancedSettings) == 0x38, "AkPS4Settings.AdvancedSettings offset mismatch");
static_assert(offsetof(AkPS4Settings, CommsSettings) == 0x40, "AkPS4Settings.CommsSettings offset mismatch");
UNITYSDK_DIAG_POP
