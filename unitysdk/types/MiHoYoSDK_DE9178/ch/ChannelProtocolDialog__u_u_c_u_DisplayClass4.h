#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ch/ChannelProtocolDisplayType.h"

#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC8BC0)
#define MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_U_U_C_U_DISPLAYCLASS41_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DFC90D0)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct ChannelProtocolDialog__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8463u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_protocolDisplayType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC8BC0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DFC90D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChannelProtocolDialog__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 8463u;
#pragma pack(push, 1)
class ChannelProtocolDialog__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType protocolDisplayType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::ChannelProtocolDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFC90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::UI::ChannelProtocolDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_U_U_C_U_DISPLAYCLASS41_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::ChannelProtocolDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CHANNELPROTOCOLDIALOG_U_U_C_U_DISPLAYCLASS41_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChannelProtocolDialog__u_u_c_u_DisplayClass41_0) == 0x18, "ChannelProtocolDialog__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(ChannelProtocolDialog__u_u_c_u_DisplayClass41_0, protocolDisplayType) == 0x10, "ChannelProtocolDialog__u_u_c_u_DisplayClass41_0.protocolDisplayType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
