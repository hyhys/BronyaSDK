#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF088A0)
#define MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_REFRESHACCOUNTINFO_B_0_OFFSET UNITYSDK_OFFSET(0x1DF09350)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8800u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_account = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF088A0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAccountInfo_b_u_0 = 0x1DF09350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 8800u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::LoginManager* u_u_4_u_this; // 0x10
    ::System::Action* callback; // 0x18
    ::MiHoYo::SDK::AccountModel* account; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF088A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAccountInfo_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RefreshAccountInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF09350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshAccountInfo>b__0"; using Fn = Fn_m_RefreshAccountInfo_b_u_0; };
    ::System::Void m_RefreshAccountInfo_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_REFRESHACCOUNTINFO_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS8_0_REFRESHACCOUNTINFO_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass8_0) == 0x28, "LoginManager__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "LoginManager__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass8_0, callback) == 0x18, "LoginManager__u_u_c_u_DisplayClass8_0.callback offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass8_0, account) == 0x20, "LoginManager__u_u_c_u_DisplayClass8_0.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
