#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS100_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB978FF0)
#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS100_0_ONMESSAGERESPONSE_B_0_OFFSET UNITYSDK_OFFSET(0xB97AF50)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer__u_u_c_u_DisplayClass100_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48180u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_packet = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_isSuccess = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB978FF0u;
    static constexpr ::std::uintptr_t kRva_m_OnMessageResponse_b_u_0 = 0xB97AF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKServer__u_u_c_u_DisplayClass100_0_TypeDefinitionIndex = 48180u;
#pragma pack(push, 1)
class MiHoYoSDKServer__u_u_c_u_DisplayClass100_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::SecurityTunnel__Packet* packet; // 0x10
    ::MiHoYo::SDK::MiHoYoSDKServer* u_u_4_u_this; // 0x18
    ::System::Boolean isSuccess; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB978FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS100_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS100_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMessageResponse_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnMessageResponse_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB97AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnMessageResponse>b__0"; using Fn = Fn_m_OnMessageResponse_b_u_0; };
    ::System::Void m_OnMessageResponse_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS100_0_ONMESSAGERESPONSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS100_0_ONMESSAGERESPONSE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKServer__u_u_c_u_DisplayClass100_0) == 0x28, "MiHoYoSDKServer__u_u_c_u_DisplayClass100_0 size mismatch");
static_assert(offsetof(MiHoYoSDKServer__u_u_c_u_DisplayClass100_0, packet) == 0x10, "MiHoYoSDKServer__u_u_c_u_DisplayClass100_0.packet offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__u_u_c_u_DisplayClass100_0, u_u_4_u_this) == 0x18, "MiHoYoSDKServer__u_u_c_u_DisplayClass100_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__u_u_c_u_DisplayClass100_0, isSuccess) == 0x20, "MiHoYoSDKServer__u_u_c_u_DisplayClass100_0.isSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
