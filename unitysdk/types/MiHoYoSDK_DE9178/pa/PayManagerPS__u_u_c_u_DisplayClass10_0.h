#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleProduct.h"

#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDCAE50)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS10_0_LAUNCHCONSOLEPAY_B_0_OFFSET UNITYSDK_OFFSET(0x1DDCEBB0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct PayManagerPS__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9223u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_product = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDCAE50u;
    static constexpr ::std::uintptr_t kRva_m_LaunchConsolePay_b_u_0 = 0x1DDCEBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerPS__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 9223u;
#pragma pack(push, 1)
class PayManagerPS__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Console::OS::PayManagerPS* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::Console::ConsoleProduct product; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDCAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LaunchConsolePay_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LaunchConsolePay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDCEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LaunchConsolePay>b__0"; using Fn = Fn_m_LaunchConsolePay_b_u_0; };
    ::System::Void m_LaunchConsolePay_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS10_0_LAUNCHCONSOLEPAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS10_0_LAUNCHCONSOLEPAY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerPS__u_u_c_u_DisplayClass10_0) == 0x48, "PayManagerPS__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(PayManagerPS__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x10, "PayManagerPS__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManagerPS__u_u_c_u_DisplayClass10_0, product) == 0x18, "PayManagerPS__u_u_c_u_DisplayClass10_0.product offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
