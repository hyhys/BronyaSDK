#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS15_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1DECCFD0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS15_2_SHOWUSERAGREEMENTDIALOG_B_6_OFFSET UNITYSDK_OFFSET(0x1DECD130)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct LoginManagerHandheld__u_u_c_u_DisplayClass15_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8861u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dialog = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DECCFD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowUserAgreementDialog_b_u_6 = 0x1DECD130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerHandheld__u_u_c_u_DisplayClass15_2_TypeDefinitionIndex = 8861u;
#pragma pack(push, 1)
class LoginManagerHandheld__u_u_c_u_DisplayClass15_2 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog* dialog; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DECCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS15_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS15_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowUserAgreementDialog_b_u_6 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowUserAgreementDialog_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1DECD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowUserAgreementDialog>b__6"; using Fn = Fn_m_ShowUserAgreementDialog_b_u_6; };
    ::System::Void m_ShowUserAgreementDialog_b_u_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS15_2_SHOWUSERAGREEMENTDIALOG_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS15_2_SHOWUSERAGREEMENTDIALOG_B_6_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerHandheld__u_u_c_u_DisplayClass15_2) == 0x18, "LoginManagerHandheld__u_u_c_u_DisplayClass15_2 size mismatch");
static_assert(offsetof(LoginManagerHandheld__u_u_c_u_DisplayClass15_2, dialog) == 0x10, "LoginManagerHandheld__u_u_c_u_DisplayClass15_2.dialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
