#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkWwiseInitializationSettings__PlatformSetti.h"

#define AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217C4070)
#define AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_GETUSERSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C3FB0)
#define AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_GETADVANCEDSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C3FF0)
#define AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_GETCOMMSSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C4030)

namespace offsets {
struct AkWwiseInitializationSettings__CommonPlatformSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46762u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserSettings = 0x30u;
    static constexpr ::std::size_t kField_AdvancedSettings = 0x38u;
    static constexpr ::std::size_t kField_CommsSettings = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C4070u;
    static constexpr ::std::uintptr_t kRva_GetUserSettings = 0x217C3FB0u;
    static constexpr int kSlot_GetUserSettings = 14;
    static constexpr ::std::uintptr_t kRva_GetAdvancedSettings = 0x217C3FF0u;
    static constexpr int kSlot_GetAdvancedSettings = 15;
    static constexpr ::std::uintptr_t kRva_GetCommsSettings = 0x217C4030u;
    static constexpr int kSlot_GetCommsSettings = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkWwiseInitializationSettings__CommonPlatformSettings_TypeDefinitionIndex = 46762u;
#pragma pack(push, 1)
class AkWwiseInitializationSettings__CommonPlatformSettings : public ::AkWwiseInitializationSettings__PlatformSettings {
public:
    ::AkCommonUserSettings* UserSettings; // 0x30
    ::AkCommonAdvancedSettings* AdvancedSettings; // 0x38
    ::AkCommonCommSettings* CommsSettings; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUserSettings = ::AkCommonUserSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserSettings { static constexpr ::std::uintptr_t rva = 0x217C3FB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetUserSettings"; using Fn = Fn_GetUserSettings; };
    ::AkCommonUserSettings* GetUserSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_GETUSERSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonUserSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_GETUSERSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonUserSettings* CallVirtual_GetUserSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonUserSettings*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetAdvancedSettings = ::AkCommonAdvancedSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAdvancedSettings { static constexpr ::std::uintptr_t rva = 0x217C3FF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetAdvancedSettings"; using Fn = Fn_GetAdvancedSettings; };
    ::AkCommonAdvancedSettings* GetAdvancedSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_GETADVANCEDSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonAdvancedSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_GETADVANCEDSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonAdvancedSettings* CallVirtual_GetAdvancedSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonAdvancedSettings*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetCommsSettings = ::AkCommonCommSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommsSettings { static constexpr ::std::uintptr_t rva = 0x217C4030u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetCommsSettings"; using Fn = Fn_GetCommsSettings; };
    ::AkCommonCommSettings* GetCommsSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_GETCOMMSSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonCommSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKWWISEINITIALIZATIONSETTINGS_COMMONPLATFORMSETTINGS_GETCOMMSSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonCommSettings* CallVirtual_GetCommsSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonCommSettings*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkWwiseInitializationSettings__CommonPlatformSettings) == 0x48, "AkWwiseInitializationSettings__CommonPlatformSettings size mismatch");
static_assert(offsetof(AkWwiseInitializationSettings__CommonPlatformSettings, UserSettings) == 0x30, "AkWwiseInitializationSettings__CommonPlatformSettings.UserSettings offset mismatch");
static_assert(offsetof(AkWwiseInitializationSettings__CommonPlatformSettings, AdvancedSettings) == 0x38, "AkWwiseInitializationSettings__CommonPlatformSettings.AdvancedSettings offset mismatch");
static_assert(offsetof(AkWwiseInitializationSettings__CommonPlatformSettings, CommsSettings) == 0x40, "AkWwiseInitializationSettings__CommonPlatformSettings.CommsSettings offset mismatch");
UNITYSDK_DIAG_POP
