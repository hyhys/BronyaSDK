#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonOutputSettings__ChannelConfiguration_4310CC21.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonOutputSettings__ChannelConfiguration_F0896DFC.h"

#define AKCOMMONOUTPUTSETTINGS_CHANNELCONFIGURATION_CTOR_OFFSET UNITYSDK_OFFSET(0x21719150)
#define AKCOMMONOUTPUTSETTINGS_CHANNELCONFIGURATION_COPYTO_OFFSET UNITYSDK_OFFSET(0x2172D110)

namespace offsets {
struct AkCommonOutputSettings__ChannelConfiguration_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46737u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChannelConfigType = 0x10u;
    static constexpr ::std::size_t kField_m_ChannelMask = 0x14u;
    static constexpr ::std::size_t kField_m_NumberOfChannels = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21719150u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x2172D110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCommonOutputSettings__ChannelConfiguration_TypeDefinitionIndex = 46737u;
#pragma pack(push, 1)
class AkCommonOutputSettings__ChannelConfiguration : public ::Il2CppObject {
public:
    using ChannelConfigType = ::AkCommonOutputSettings__ChannelConfiguration__ChannelConfigType;
    using ChannelMask = ::AkCommonOutputSettings__ChannelConfiguration__ChannelMask;
    ::AkCommonOutputSettings__ChannelConfiguration__ChannelConfigType m_ChannelConfigType; // 0x10
    ::AkCommonOutputSettings__ChannelConfiguration__ChannelMask m_ChannelMask; // 0x14
    ::System::UInt32 m_NumberOfChannels; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21719150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONOUTPUTSETTINGS_CHANNELCONFIGURATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONOUTPUTSETTINGS_CHANNELCONFIGURATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::AkChannelConfig*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x2172D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::AkChannelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONOUTPUTSETTINGS_CHANNELCONFIGURATION_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkChannelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONOUTPUTSETTINGS_CHANNELCONFIGURATION_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCommonOutputSettings__ChannelConfiguration) == 0x20, "AkCommonOutputSettings__ChannelConfiguration size mismatch");
static_assert(offsetof(AkCommonOutputSettings__ChannelConfiguration, m_ChannelConfigType) == 0x10, "AkCommonOutputSettings__ChannelConfiguration.m_ChannelConfigType offset mismatch");
static_assert(offsetof(AkCommonOutputSettings__ChannelConfiguration, m_ChannelMask) == 0x14, "AkCommonOutputSettings__ChannelConfiguration.m_ChannelMask offset mismatch");
static_assert(offsetof(AkCommonOutputSettings__ChannelConfiguration, m_NumberOfChannels) == 0x18, "AkCommonOutputSettings__ChannelConfiguration.m_NumberOfChannels offset mismatch");
UNITYSDK_DIAG_POP
