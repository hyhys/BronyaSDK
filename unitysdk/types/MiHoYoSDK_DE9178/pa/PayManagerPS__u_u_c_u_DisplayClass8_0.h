#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDCAB30)
#define MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS8_0_CHECKCONSOLEPAY_B_0_OFFSET UNITYSDK_OFFSET(0x1DDCF160)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct PayManagerPS__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9220u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_accountModel = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_gameRoleModel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDCAB30u;
    static constexpr ::std::uintptr_t kRva_m_CheckConsolePay_b_u_0 = 0x1DDCF160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerPS__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 9220u;
#pragma pack(push, 1)
class PayManagerPS__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* accountModel; // 0x10
    ::MiHoYo::SDK::Console::OS::PayManagerPS* u_u_4_u_this; // 0x18
    ::MiHoYo::SDK::GameRoleModel* gameRoleModel; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDCAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckConsolePay_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CheckConsolePay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDCF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckConsolePay>b__0"; using Fn = Fn_m_CheckConsolePay_b_u_0; };
    ::System::Void m_CheckConsolePay_b_u_0(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS8_0_CHECKCONSOLEPAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PAYMANAGERPS_U_U_C_U_DISPLAYCLASS8_0_CHECKCONSOLEPAY_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerPS__u_u_c_u_DisplayClass8_0) == 0x28, "PayManagerPS__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(PayManagerPS__u_u_c_u_DisplayClass8_0, accountModel) == 0x10, "PayManagerPS__u_u_c_u_DisplayClass8_0.accountModel offset mismatch");
static_assert(offsetof(PayManagerPS__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x18, "PayManagerPS__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManagerPS__u_u_c_u_DisplayClass8_0, gameRoleModel) == 0x20, "PayManagerPS__u_u_c_u_DisplayClass8_0.gameRoleModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
