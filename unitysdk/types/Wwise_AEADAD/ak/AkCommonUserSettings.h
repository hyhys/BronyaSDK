#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCOMMONUSERSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21719080)
#define AKCOMMONUSERSETTINGS_GETPLUGINPATH_OFFSET UNITYSDK_OFFSET(0x2172EDA0)
#define AKCOMMONUSERSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x2172F030)
#define AKCOMMONUSERSETTINGS_COPYTO_OFFSET_2 UNITYSDK_OFFSET(0x2172E080)
#define AKCOMMONUSERSETTINGS_COPYTO_OFFSET_3 UNITYSDK_OFFSET(0x2172DD60)
#define AKCOMMONUSERSETTINGS_COPYTO_OFFSET_4 UNITYSDK_OFFSET(0x2172F8F0)
#define AKCOMMONUSERSETTINGS_SETSAMPLERATE_OFFSET UNITYSDK_OFFSET(0x2172F940)
#define AKCOMMONUSERSETTINGS_COPYTO_OFFSET_5 UNITYSDK_OFFSET(0x2172FA40)
#define AKCOMMONUSERSETTINGS_COPYTO_OFFSET_6 UNITYSDK_OFFSET(0x2172FC40)
#define AKCOMMONUSERSETTINGS_COPYTO_OFFSET_7 UNITYSDK_OFFSET(0x217303A0)
#define AKCOMMONUSERSETTINGS_VALIDATE_OFFSET UNITYSDK_OFFSET(0x217303F0)

namespace offsets {
struct AkCommonUserSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46740u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BasePath = 0x10u;
    static constexpr ::std::size_t kField_m_StartupLanguage = 0x18u;
    static constexpr ::std::size_t kField_m_EngineLogging = 0x20u;
    static constexpr ::std::size_t kField_m_MaximumNumberOfPositioningPaths = 0x24u;
    static constexpr ::std::size_t kField_m_CommandQueueSize = 0x28u;
    static constexpr ::std::size_t kField_m_SamplesPerFrame = 0x2Cu;
    static constexpr ::std::size_t kField_m_MainOutputSettings = 0x30u;
    static constexpr ::std::size_t kField_m_CallbackManagerBufferSize = 0x38u;
    static constexpr ::std::size_t kField_m_StreamingLookAheadRatio = 0x3Cu;
    static constexpr ::std::size_t kField_m_SampleRate = 0x40u;
    static constexpr ::std::size_t kField_m_NumberOfRefillsInVoice = 0x44u;
    static constexpr ::std::size_t kField_m_SpatialAudioSettings = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21719080u;
    static constexpr ::std::uintptr_t kRva_GetPluginPath = 0x2172EDA0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x2172F030u;
    static constexpr int kSlot_CopyTo = 4;
    static constexpr ::std::uintptr_t kRva_CopyTo_2 = 0x2172E080u;
    static constexpr ::std::uintptr_t kRva_CopyTo_3 = 0x2172DD60u;
    static constexpr ::std::uintptr_t kRva_CopyTo_4 = 0x2172F8F0u;
    static constexpr int kSlot_CopyTo_4 = 5;
    static constexpr ::std::uintptr_t kRva_SetSampleRate = 0x2172F940u;
    static constexpr ::std::uintptr_t kRva_CopyTo_5 = 0x2172FA40u;
    static constexpr int kSlot_CopyTo_5 = 6;
    static constexpr ::std::uintptr_t kRva_CopyTo_6 = 0x2172FC40u;
    static constexpr int kSlot_CopyTo_6 = 7;
    static constexpr ::std::uintptr_t kRva_CopyTo_7 = 0x217303A0u;
    static constexpr int kSlot_CopyTo_7 = 8;
    static constexpr ::std::uintptr_t kRva_Validate = 0x217303F0u;
    static constexpr int kSlot_Validate = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCommonUserSettings_TypeDefinitionIndex = 46740u;
#pragma pack(push, 1)
class AkCommonUserSettings : public ::Il2CppObject {
public:
    using SpatialAudioSettings = ::AkCommonUserSettings__SpatialAudioSettings;
    ::System::String* m_BasePath; // 0x10
    ::System::String* m_StartupLanguage; // 0x18
    ::System::Boolean m_EngineLogging; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_MaximumNumberOfPositioningPaths; // 0x24
    ::System::UInt32 m_CommandQueueSize; // 0x28
    ::System::UInt32 m_SamplesPerFrame; // 0x2C
    ::AkCommonOutputSettings* m_MainOutputSettings; // 0x30
    ::System::Int32 m_CallbackManagerBufferSize; // 0x38
    ::System::Single m_StreamingLookAheadRatio; // 0x3C
    ::System::UInt32 m_SampleRate; // 0x40
    ::System::UInt16 m_NumberOfRefillsInVoice; // 0x44
    ::std::uint8_t _pad_0x46[0x2];
    ::AkCommonUserSettings__SpatialAudioSettings* m_SpatialAudioSettings; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21719080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPluginPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPluginPath { static constexpr ::std::uintptr_t rva = 0x2172EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPluginPath"; using Fn = Fn_GetPluginPath; };
    static ::System::String* GetPluginPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_GETPLUGINPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_GETPLUGINPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::AkInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x2172F030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::AkInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::AkInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CopyTo_2 = ::System::Void (*)(void*, ::AkMusicSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_2 { static constexpr ::std::uintptr_t rva = 0x2172E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_2; };
    ::System::Void CopyTo_2(::AkMusicSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_COPYTO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkMusicSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_COPYTO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo_3 = ::System::Void (*)(void*, ::AkStreamMgrSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_3 { static constexpr ::std::uintptr_t rva = 0x2172DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_3; };
    ::System::Void CopyTo_3(::AkStreamMgrSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_COPYTO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkStreamMgrSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_COPYTO_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo_4 = ::System::Void (*)(void*, ::AkDeviceSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_4 { static constexpr ::std::uintptr_t rva = 0x2172F8F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_4; };
    ::System::Void CopyTo_4(::AkDeviceSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_COPYTO_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkDeviceSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_COPYTO_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_4(::AkDeviceSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetSampleRate = ::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*);
    struct Hook_SetSampleRate { static constexpr ::std::uintptr_t rva = 0x2172F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSampleRate"; using Fn = Fn_SetSampleRate; };
    ::System::Void SetSampleRate(::AkPlatformInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_SETSAMPLERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_SETSAMPLERATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyTo_5 = ::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_5 { static constexpr ::std::uintptr_t rva = 0x2172FA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_5; };
    ::System::Void CopyTo_5(::AkPlatformInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_COPYTO_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_COPYTO_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_5(::AkPlatformInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CopyTo_6 = ::System::Void (*)(void*, ::AkSpatialAudioInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_6 { static constexpr ::std::uintptr_t rva = 0x2172FC40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_6; };
    ::System::Void CopyTo_6(::AkSpatialAudioInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_COPYTO_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkSpatialAudioInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_COPYTO_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_6(::AkSpatialAudioInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CopyTo_7 = ::System::Void (*)(void*, ::AkUnityPlatformSpecificSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_7 { static constexpr ::std::uintptr_t rva = 0x217303A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_7; };
    ::System::Void CopyTo_7(::AkUnityPlatformSpecificSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_COPYTO_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkUnityPlatformSpecificSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_COPYTO_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_7(::AkUnityPlatformSpecificSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Validate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x217303F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONUSERSETTINGS_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONUSERSETTINGS_VALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Validate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCommonUserSettings) == 0x50, "AkCommonUserSettings size mismatch");
static_assert(offsetof(AkCommonUserSettings, m_BasePath) == 0x10, "AkCommonUserSettings.m_BasePath offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_StartupLanguage) == 0x18, "AkCommonUserSettings.m_StartupLanguage offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_EngineLogging) == 0x20, "AkCommonUserSettings.m_EngineLogging offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_MaximumNumberOfPositioningPaths) == 0x24, "AkCommonUserSettings.m_MaximumNumberOfPositioningPaths offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_CommandQueueSize) == 0x28, "AkCommonUserSettings.m_CommandQueueSize offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_SamplesPerFrame) == 0x2C, "AkCommonUserSettings.m_SamplesPerFrame offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_MainOutputSettings) == 0x30, "AkCommonUserSettings.m_MainOutputSettings offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_CallbackManagerBufferSize) == 0x38, "AkCommonUserSettings.m_CallbackManagerBufferSize offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_StreamingLookAheadRatio) == 0x3C, "AkCommonUserSettings.m_StreamingLookAheadRatio offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_SampleRate) == 0x40, "AkCommonUserSettings.m_SampleRate offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_NumberOfRefillsInVoice) == 0x44, "AkCommonUserSettings.m_NumberOfRefillsInVoice offset mismatch");
static_assert(offsetof(AkCommonUserSettings, m_SpatialAudioSettings) == 0x48, "AkCommonUserSettings.m_SpatialAudioSettings offset mismatch");
UNITYSDK_DIAG_POP
