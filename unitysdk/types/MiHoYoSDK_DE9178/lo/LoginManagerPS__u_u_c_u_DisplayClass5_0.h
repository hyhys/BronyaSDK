#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC74AB0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS5_0_CHECKANDSHOWPROTOCOL_B_0_OFFSET UNITYSDK_OFFSET(0x1DC756C0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct LoginManagerPS__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9214u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callbackMessage = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_userModel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC74AB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndShowProtocol_b_u_0 = 0x1DC756C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerPS__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 9214u;
#pragma pack(push, 1)
class LoginManagerPS__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::String* callbackMessage; // 0x10
    ::MiHoYo::SDK::Console::OS::LoginManagerPS* u_u_4_u_this; // 0x18
    ::MiHoYo::SDK::AccountModel* userModel; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC74AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckAndShowProtocol_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndShowProtocol_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC756C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAndShowProtocol>b__0"; using Fn = Fn_m_CheckAndShowProtocol_b_u_0; };
    ::System::Void m_CheckAndShowProtocol_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS5_0_CHECKANDSHOWPROTOCOL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS5_0_CHECKANDSHOWPROTOCOL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerPS__u_u_c_u_DisplayClass5_0) == 0x28, "LoginManagerPS__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(LoginManagerPS__u_u_c_u_DisplayClass5_0, callbackMessage) == 0x10, "LoginManagerPS__u_u_c_u_DisplayClass5_0.callbackMessage offset mismatch");
static_assert(offsetof(LoginManagerPS__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "LoginManagerPS__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManagerPS__u_u_c_u_DisplayClass5_0, userModel) == 0x20, "LoginManagerPS__u_u_c_u_DisplayClass5_0.userModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
