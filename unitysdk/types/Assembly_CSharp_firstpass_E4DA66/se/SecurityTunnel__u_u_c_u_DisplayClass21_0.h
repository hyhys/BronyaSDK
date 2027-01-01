#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/se/SecurityTunnel__ServerAddress.h"

#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9D7390)
#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS21_0_RETRYCONNECT_B_0_OFFSET UNITYSDK_OFFSET(0xB9E6290)
#define MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS21_0_RETRYCONNECT_B_1_OFFSET UNITYSDK_OFFSET(0xB9E6970)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48276u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_shouldRetryCurrent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9D7390u;
    static constexpr ::std::uintptr_t kRva_m_RetryConnect_b_u_0 = 0xB9E6290u;
    static constexpr ::std::uintptr_t kRva_m_RetryConnect_b_u_1 = 0xB9E6970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 48276u;
#pragma pack(push, 1)
class SecurityTunnel__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::SecurityTunnel* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_1; // 0x18
    ::System::Boolean shouldRetryCurrent; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9D7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetryConnect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RetryConnect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB9E6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetryConnect>b__0"; using Fn = Fn_m_RetryConnect_b_u_0; };
    ::System::Void m_RetryConnect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS21_0_RETRYCONNECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS21_0_RETRYCONNECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetryConnect_b_u_1 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ServerAddress, const ::MethodInfo*);
    struct Hook_m_RetryConnect_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB9E6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RetryConnect>b__1"; using Fn = Fn_m_RetryConnect_b_u_1; };
    ::System::Boolean m_RetryConnect_b_u_1(::MiHoYo::SDK::SecurityTunnel__ServerAddress a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS21_0_RETRYCONNECT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::SecurityTunnel__ServerAddress, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_U_U_C_U_DISPLAYCLASS21_0_RETRYCONNECT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__u_u_c_u_DisplayClass21_0) == 0x28, "SecurityTunnel__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x10, "SecurityTunnel__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass21_0, u_u_9_u_1) == 0x18, "SecurityTunnel__u_u_c_u_DisplayClass21_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(SecurityTunnel__u_u_c_u_DisplayClass21_0, shouldRetryCurrent) == 0x20, "SecurityTunnel__u_u_c_u_DisplayClass21_0.shouldRetryCurrent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
