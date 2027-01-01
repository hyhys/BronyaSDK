#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonOutputSettings__PanningRule.h"

#define AKCOMMONOUTPUTSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21719120)
#define AKCOMMONOUTPUTSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x2172CE40)

namespace offsets {
struct AkCommonOutputSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46735u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AudioDeviceShareset = 0x10u;
    static constexpr ::std::size_t kField_m_DeviceID = 0x18u;
    static constexpr ::std::size_t kField_m_PanningRule = 0x1Cu;
    static constexpr ::std::size_t kField_m_ChannelConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21719120u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x2172CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCommonOutputSettings_TypeDefinitionIndex = 46735u;
#pragma pack(push, 1)
class AkCommonOutputSettings : public ::Il2CppObject {
public:
    using PanningRule = ::AkCommonOutputSettings__PanningRule;
    using ChannelConfiguration = ::AkCommonOutputSettings__ChannelConfiguration;
    ::System::String* m_AudioDeviceShareset; // 0x10
    ::System::UInt32 m_DeviceID; // 0x18
    ::AkCommonOutputSettings__PanningRule m_PanningRule; // 0x1C
    ::AkCommonOutputSettings__ChannelConfiguration* m_ChannelConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21719120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONOUTPUTSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONOUTPUTSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::AkOutputSettings*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x2172CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::AkOutputSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONOUTPUTSETTINGS_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkOutputSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONOUTPUTSETTINGS_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCommonOutputSettings) == 0x28, "AkCommonOutputSettings size mismatch");
static_assert(offsetof(AkCommonOutputSettings, m_AudioDeviceShareset) == 0x10, "AkCommonOutputSettings.m_AudioDeviceShareset offset mismatch");
static_assert(offsetof(AkCommonOutputSettings, m_DeviceID) == 0x18, "AkCommonOutputSettings.m_DeviceID offset mismatch");
static_assert(offsetof(AkCommonOutputSettings, m_PanningRule) == 0x1C, "AkCommonOutputSettings.m_PanningRule offset mismatch");
static_assert(offsetof(AkCommonOutputSettings, m_ChannelConfig) == 0x20, "AkCommonOutputSettings.m_ChannelConfig offset mismatch");
UNITYSDK_DIAG_POP
