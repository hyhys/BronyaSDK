#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF08DB0)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS10_0_ONLOGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1DF08E80)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS10_0_ONLOGIN_B_1_OFFSET UNITYSDK_OFFSET(0x1DF08F40)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8801u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x10u;
    static constexpr ::std::size_t kField_accountModel = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_retcode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF08DB0u;
    static constexpr ::std::uintptr_t kRva_m_OnLogin_b_u_0 = 0x1DF08E80u;
    static constexpr ::std::uintptr_t kRva_m_OnLogin_b_u_1 = 0x1DF08F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 8801u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::String* message; // 0x10
    ::MiHoYo::SDK::AccountModel* accountModel; // 0x18
    ::MiHoYo::SDK::PC::OS::LoginManager* u_u_4_u_this; // 0x20
    ::System::Int32 retcode; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF08DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLogin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLogin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF08E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnLogin>b__0"; using Fn = Fn_m_OnLogin_b_u_0; };
    ::System::Void m_OnLogin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS10_0_ONLOGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS10_0_ONLOGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLogin_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLogin_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF08F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnLogin>b__1"; using Fn = Fn_m_OnLogin_b_u_1; };
    ::System::Void m_OnLogin_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS10_0_ONLOGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS10_0_ONLOGIN_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass10_0) == 0x30, "LoginManager__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass10_0, message) == 0x10, "LoginManager__u_u_c_u_DisplayClass10_0.message offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass10_0, accountModel) == 0x18, "LoginManager__u_u_c_u_DisplayClass10_0.accountModel offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x20, "LoginManager__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass10_0, retcode) == 0x28, "LoginManager__u_u_c_u_DisplayClass10_0.retcode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
