#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC43920)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS49_0_SHOWUSERAGREEMENTDIALOG_B_0_OFFSET UNITYSDK_OFFSET(0x1DC45730)
#define MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS49_0_SHOWUSERAGREEMENTDIALOG_B_1_OFFSET UNITYSDK_OFFSET(0x1DC459E0)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct LoginManagerBase__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9095u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_agreedCallback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC43920u;
    static constexpr ::std::uintptr_t kRva_m_ShowUserAgreementDialog_b_u_0 = 0x1DC45730u;
    static constexpr ::std::uintptr_t kRva_m_ShowUserAgreementDialog_b_u_1 = 0x1DC459E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerBase__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 9095u;
#pragma pack(push, 1)
class LoginManagerBase__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::System::Action* agreedCallback; // 0x10
    ::MiHoYo::SDK::Console::LoginManagerBase* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC43920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowUserAgreementDialog_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowUserAgreementDialog_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC45730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowUserAgreementDialog>b__0"; using Fn = Fn_m_ShowUserAgreementDialog_b_u_0; };
    ::System::Void m_ShowUserAgreementDialog_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS49_0_SHOWUSERAGREEMENTDIALOG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS49_0_SHOWUSERAGREEMENTDIALOG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowUserAgreementDialog_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowUserAgreementDialog_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DC459E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowUserAgreementDialog>b__1"; using Fn = Fn_m_ShowUserAgreementDialog_b_u_1; };
    ::System::Void m_ShowUserAgreementDialog_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS49_0_SHOWUSERAGREEMENTDIALOG_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS49_0_SHOWUSERAGREEMENTDIALOG_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerBase__u_u_c_u_DisplayClass49_0) == 0x20, "LoginManagerBase__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(LoginManagerBase__u_u_c_u_DisplayClass49_0, agreedCallback) == 0x10, "LoginManagerBase__u_u_c_u_DisplayClass49_0.agreedCallback offset mismatch");
static_assert(offsetof(LoginManagerBase__u_u_c_u_DisplayClass49_0, u_u_4_u_this) == 0x18, "LoginManagerBase__u_u_c_u_DisplayClass49_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
