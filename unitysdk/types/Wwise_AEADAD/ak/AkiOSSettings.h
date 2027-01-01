#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkWwiseInitializationSettings__PlatformSetti.h"

#define AKIOSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217C4C30)
#define AKIOSSETTINGS_GETUSERSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C4DA0)
#define AKIOSSETTINGS_GETADVANCEDSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C4DE0)
#define AKIOSSETTINGS_GETCOMMSSETTINGS_OFFSET UNITYSDK_OFFSET(0x217C4E20)

namespace offsets {
struct AkiOSSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46805u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserSettings = 0x30u;
    static constexpr ::std::size_t kField_AdvancedSettings = 0x38u;
    static constexpr ::std::size_t kField_CommsSettings = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C4C30u;
    static constexpr ::std::uintptr_t kRva_GetUserSettings = 0x217C4DA0u;
    static constexpr int kSlot_GetUserSettings = 14;
    static constexpr ::std::uintptr_t kRva_GetAdvancedSettings = 0x217C4DE0u;
    static constexpr int kSlot_GetAdvancedSettings = 15;
    static constexpr ::std::uintptr_t kRva_GetCommsSettings = 0x217C4E20u;
    static constexpr int kSlot_GetCommsSettings = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkiOSSettings_TypeDefinitionIndex = 46805u;
#pragma pack(push, 1)
class AkiOSSettings : public ::AkWwiseInitializationSettings__PlatformSettings {
public:
    using PlatformAdvancedSettings = ::AkiOSSettings__PlatformAdvancedSettings;
    ::AkCommonUserSettings* UserSettings; // 0x30
    ::AkiOSSettings__PlatformAdvancedSettings* AdvancedSettings; // 0x38
    ::AkCommonCommSettings* CommsSettings; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIOSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIOSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUserSettings = ::AkCommonUserSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUserSettings { static constexpr ::std::uintptr_t rva = 0x217C4DA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetUserSettings"; using Fn = Fn_GetUserSettings; };
    ::AkCommonUserSettings* GetUserSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIOSSETTINGS_GETUSERSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonUserSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIOSSETTINGS_GETUSERSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonUserSettings* CallVirtual_GetUserSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonUserSettings*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetAdvancedSettings = ::AkCommonAdvancedSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAdvancedSettings { static constexpr ::std::uintptr_t rva = 0x217C4DE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GetAdvancedSettings"; using Fn = Fn_GetAdvancedSettings; };
    ::AkCommonAdvancedSettings* GetAdvancedSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIOSSETTINGS_GETADVANCEDSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonAdvancedSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIOSSETTINGS_GETADVANCEDSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonAdvancedSettings* CallVirtual_GetAdvancedSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonAdvancedSettings*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetCommsSettings = ::AkCommonCommSettings* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCommsSettings { static constexpr ::std::uintptr_t rva = 0x217C4E20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetCommsSettings"; using Fn = Fn_GetCommsSettings; };
    ::AkCommonCommSettings* GetCommsSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIOSSETTINGS_GETCOMMSSETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkCommonCommSettings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIOSSETTINGS_GETCOMMSSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AkCommonCommSettings* CallVirtual_GetCommsSettings() {
        return ::unitysdk::invoke_virtual<::AkCommonCommSettings*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkiOSSettings) == 0x48, "AkiOSSettings size mismatch");
static_assert(offsetof(AkiOSSettings, UserSettings) == 0x30, "AkiOSSettings.UserSettings offset mismatch");
static_assert(offsetof(AkiOSSettings, AdvancedSettings) == 0x38, "AkiOSSettings.AdvancedSettings offset mismatch");
static_assert(offsetof(AkiOSSettings, CommsSettings) == 0x40, "AkiOSSettings.CommsSettings offset mismatch");
UNITYSDK_DIAG_POP
