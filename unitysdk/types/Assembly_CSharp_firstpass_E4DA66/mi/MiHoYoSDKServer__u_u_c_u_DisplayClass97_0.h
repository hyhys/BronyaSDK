#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__ErrorCode.h"

#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB978D20)
#define MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS97_0_ONGETLOGERRORWITHCODE_B_0_OFFSET UNITYSDK_OFFSET(0xB97B8F0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer__u_u_c_u_DisplayClass97_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48187u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::size_t kField_code = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB978D20u;
    static constexpr ::std::uintptr_t kRva_m_OnGetLogErrorWithCode_b_u_0 = 0xB97B8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKServer__u_u_c_u_DisplayClass97_0_TypeDefinitionIndex = 48187u;
#pragma pack(push, 1)
class MiHoYoSDKServer__u_u_c_u_DisplayClass97_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKServer* u_u_4_u_this; // 0x10
    ::System::String* message; // 0x18
    ::MiHoYo::SDK::SecurityTunnel__ErrorCode code; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB978D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS97_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetLogErrorWithCode_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnGetLogErrorWithCode_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB97B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnGetLogErrorWithCode>b__0"; using Fn = Fn_m_OnGetLogErrorWithCode_b_u_0; };
    ::System::Void m_OnGetLogErrorWithCode_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS97_0_ONGETLOGERRORWITHCODE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_U_U_C_U_DISPLAYCLASS97_0_ONGETLOGERRORWITHCODE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKServer__u_u_c_u_DisplayClass97_0) == 0x28, "MiHoYoSDKServer__u_u_c_u_DisplayClass97_0 size mismatch");
static_assert(offsetof(MiHoYoSDKServer__u_u_c_u_DisplayClass97_0, u_u_4_u_this) == 0x10, "MiHoYoSDKServer__u_u_c_u_DisplayClass97_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__u_u_c_u_DisplayClass97_0, message) == 0x18, "MiHoYoSDKServer__u_u_c_u_DisplayClass97_0.message offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__u_u_c_u_DisplayClass97_0, code) == 0x20, "MiHoYoSDKServer__u_u_c_u_DisplayClass97_0.code offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
