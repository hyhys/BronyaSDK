#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCOMMONADVANCEDSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217192B0)
#define AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x2172AEA0)
#define AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_2 UNITYSDK_OFFSET(0x2172B4F0)
#define AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_3 UNITYSDK_OFFSET(0x2172BE30)
#define AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_4 UNITYSDK_OFFSET(0x2172BE80)
#define AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_5 UNITYSDK_OFFSET(0x2172C070)
#define AKCOMMONADVANCEDSETTINGS_VALIDATE_OFFSET UNITYSDK_OFFSET(0x2172C0C0)

namespace offsets {
struct AkCommonAdvancedSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46743u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IOMemorySize = 0x10u;
    static constexpr ::std::size_t kField_m_TargetAutoStreamBufferLengthMs = 0x14u;
    static constexpr ::std::size_t kField_m_UseStreamCache = 0x18u;
    static constexpr ::std::size_t kField_m_MaximumPinnedBytesInCache = 0x1Cu;
    static constexpr ::std::size_t kField_m_EnableGameSyncPreparation = 0x20u;
    static constexpr ::std::size_t kField_m_ContinuousPlaybackLookAhead = 0x24u;
    static constexpr ::std::size_t kField_m_MonitorQueuePoolSize = 0x28u;
    static constexpr ::std::size_t kField_m_MaximumHardwareTimeoutMs = 0x2Cu;
    static constexpr ::std::size_t kField_m_DebugOutOfRangeCheckEnabled = 0x30u;
    static constexpr ::std::size_t kField_m_DebugOutOfRangeLimit = 0x34u;
    static constexpr ::std::size_t kField_m_SpatialAudioSettings = 0x38u;
    static constexpr ::std::size_t kField_m_RenderDuringFocusLoss = 0x40u;
    static constexpr ::std::size_t kField_m_SoundBankPersistentDataPath = 0x48u;
    static constexpr ::std::size_t kField_m_UseAsyncOpen = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217192B0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x2172AEA0u;
    static constexpr int kSlot_CopyTo = 4;
    static constexpr ::std::uintptr_t kRva_CopyTo_2 = 0x2172B4F0u;
    static constexpr int kSlot_CopyTo_2 = 5;
    static constexpr ::std::uintptr_t kRva_CopyTo_3 = 0x2172BE30u;
    static constexpr int kSlot_CopyTo_3 = 6;
    static constexpr ::std::uintptr_t kRva_CopyTo_4 = 0x2172BE80u;
    static constexpr int kSlot_CopyTo_4 = 7;
    static constexpr ::std::uintptr_t kRva_CopyTo_5 = 0x2172C070u;
    static constexpr int kSlot_CopyTo_5 = 8;
    static constexpr ::std::uintptr_t kRva_Validate = 0x2172C0C0u;
    static constexpr int kSlot_Validate = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCommonAdvancedSettings_TypeDefinitionIndex = 46743u;
#pragma pack(push, 1)
class AkCommonAdvancedSettings : public ::Il2CppObject {
public:
    using SpatialAudioSettings = ::AkCommonAdvancedSettings__SpatialAudioSettings;
    ::System::UInt32 m_IOMemorySize; // 0x10
    ::System::Single m_TargetAutoStreamBufferLengthMs; // 0x14
    ::System::Boolean m_UseStreamCache; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_MaximumPinnedBytesInCache; // 0x1C
    ::System::Boolean m_EnableGameSyncPreparation; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_ContinuousPlaybackLookAhead; // 0x24
    ::System::UInt32 m_MonitorQueuePoolSize; // 0x28
    ::System::UInt32 m_MaximumHardwareTimeoutMs; // 0x2C
    ::System::Boolean m_DebugOutOfRangeCheckEnabled; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single m_DebugOutOfRangeLimit; // 0x34
    ::AkCommonAdvancedSettings__SpatialAudioSettings* m_SpatialAudioSettings; // 0x38
    ::System::Boolean m_RenderDuringFocusLoss; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::String* m_SoundBankPersistentDataPath; // 0x48
    ::System::Boolean m_UseAsyncOpen; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217192B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONADVANCEDSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONADVANCEDSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::AkDeviceSettings*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x2172AEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::AkDeviceSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkDeviceSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::AkDeviceSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CopyTo_2 = ::System::Void (*)(void*, ::AkInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_2 { static constexpr ::std::uintptr_t rva = 0x2172B4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_2; };
    ::System::Void CopyTo_2(::AkInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_2(::AkInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CopyTo_3 = ::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_3 { static constexpr ::std::uintptr_t rva = 0x2172BE30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_3; };
    ::System::Void CopyTo_3(::AkPlatformInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_3(::AkPlatformInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CopyTo_4 = ::System::Void (*)(void*, ::AkSpatialAudioInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_4 { static constexpr ::std::uintptr_t rva = 0x2172BE80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_4; };
    ::System::Void CopyTo_4(::AkSpatialAudioInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkSpatialAudioInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_4(::AkSpatialAudioInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CopyTo_5 = ::System::Void (*)(void*, ::AkUnityPlatformSpecificSettings*, const ::MethodInfo*);
    struct Hook_CopyTo_5 { static constexpr ::std::uintptr_t rva = 0x2172C070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo_5; };
    ::System::Void CopyTo_5(::AkUnityPlatformSpecificSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkUnityPlatformSpecificSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONADVANCEDSETTINGS_COPYTO_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo_5(::AkUnityPlatformSpecificSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Validate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x2172C0C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONADVANCEDSETTINGS_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONADVANCEDSETTINGS_VALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Validate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCommonAdvancedSettings) == 0x58, "AkCommonAdvancedSettings size mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_IOMemorySize) == 0x10, "AkCommonAdvancedSettings.m_IOMemorySize offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_TargetAutoStreamBufferLengthMs) == 0x14, "AkCommonAdvancedSettings.m_TargetAutoStreamBufferLengthMs offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_UseStreamCache) == 0x18, "AkCommonAdvancedSettings.m_UseStreamCache offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_MaximumPinnedBytesInCache) == 0x1C, "AkCommonAdvancedSettings.m_MaximumPinnedBytesInCache offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_EnableGameSyncPreparation) == 0x20, "AkCommonAdvancedSettings.m_EnableGameSyncPreparation offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_ContinuousPlaybackLookAhead) == 0x24, "AkCommonAdvancedSettings.m_ContinuousPlaybackLookAhead offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_MonitorQueuePoolSize) == 0x28, "AkCommonAdvancedSettings.m_MonitorQueuePoolSize offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_MaximumHardwareTimeoutMs) == 0x2C, "AkCommonAdvancedSettings.m_MaximumHardwareTimeoutMs offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_DebugOutOfRangeCheckEnabled) == 0x30, "AkCommonAdvancedSettings.m_DebugOutOfRangeCheckEnabled offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_DebugOutOfRangeLimit) == 0x34, "AkCommonAdvancedSettings.m_DebugOutOfRangeLimit offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_SpatialAudioSettings) == 0x38, "AkCommonAdvancedSettings.m_SpatialAudioSettings offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_RenderDuringFocusLoss) == 0x40, "AkCommonAdvancedSettings.m_RenderDuringFocusLoss offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_SoundBankPersistentDataPath) == 0x48, "AkCommonAdvancedSettings.m_SoundBankPersistentDataPath offset mismatch");
static_assert(offsetof(AkCommonAdvancedSettings, m_UseAsyncOpen) == 0x50, "AkCommonAdvancedSettings.m_UseAsyncOpen offset mismatch");
UNITYSDK_DIAG_POP
