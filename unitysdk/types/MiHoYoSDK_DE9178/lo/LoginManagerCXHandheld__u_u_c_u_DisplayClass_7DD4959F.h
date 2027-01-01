#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEC9620)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS5_1_ONHANDHELDLOGINCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x1DEC9E00)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8868u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_userModel = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEC9620u;
    static constexpr ::std::uintptr_t kRva_m_OnHandheldLoginCallback_b_u_0 = 0x1DEC9E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1_TypeDefinitionIndex = 8868u;
#pragma pack(push, 1)
class LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerCXHandheld__u_u_c_u_DisplayClass5_0* CS_u_8_u_locals1; // 0x10
    ::MiHoYo::SDK::AccountModel* userModel; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEC9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHandheldLoginCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHandheldLoginCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEC9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHandheldLoginCallback>b__0"; using Fn = Fn_m_OnHandheldLoginCallback_b_u_0; };
    ::System::Void m_OnHandheldLoginCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS5_1_ONHANDHELDLOGINCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS5_1_ONHANDHELDLOGINCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1) == 0x20, "LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1 size mismatch");
static_assert(offsetof(LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1, CS_u_8_u_locals1) == 0x10, "LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1, userModel) == 0x18, "LoginManagerCXHandheld__u_u_c_u_DisplayClass5_1.userModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
