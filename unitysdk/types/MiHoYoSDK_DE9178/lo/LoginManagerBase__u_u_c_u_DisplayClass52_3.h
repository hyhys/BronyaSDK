#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS52_3_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEC7830)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS52_3_SHOWUSERAGREEMENTDIALOG_B_7_OFFSET UNITYSDK_OFFSET(0x1DEC7900)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct LoginManagerBase__u_u_c_u_DisplayClass52_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8857u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dialog = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEC7830u;
    static constexpr ::std::uintptr_t kRva_m_ShowUserAgreementDialog_b_u_7 = 0x1DEC7900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerBase__u_u_c_u_DisplayClass52_3_TypeDefinitionIndex = 8857u;
#pragma pack(push, 1)
class LoginManagerBase__u_u_c_u_DisplayClass52_3 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldUserAgreementDialog* dialog; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEC7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS52_3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS52_3_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowUserAgreementDialog_b_u_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowUserAgreementDialog_b_u_7 { static constexpr ::std::uintptr_t rva = 0x1DEC7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowUserAgreementDialog>b__7"; using Fn = Fn_m_ShowUserAgreementDialog_b_u_7; };
    ::System::Void m_ShowUserAgreementDialog_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS52_3_SHOWUSERAGREEMENTDIALOG_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERBASE_U_U_C_U_DISPLAYCLASS52_3_SHOWUSERAGREEMENTDIALOG_B_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerBase__u_u_c_u_DisplayClass52_3) == 0x18, "LoginManagerBase__u_u_c_u_DisplayClass52_3 size mismatch");
static_assert(offsetof(LoginManagerBase__u_u_c_u_DisplayClass52_3, dialog) == 0x10, "LoginManagerBase__u_u_c_u_DisplayClass52_3.dialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
