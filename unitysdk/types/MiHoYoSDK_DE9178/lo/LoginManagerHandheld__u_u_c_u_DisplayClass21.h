#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DECAE70)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_HANDLEAGEGATECOMPLETEDCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x1DECD1F0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct LoginManagerHandheld__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8863u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ticket = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DECAE70u;
    static constexpr ::std::uintptr_t kRva_m_HandleAgeGateCompletedCallback_b_u_0 = 0x1DECD1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerHandheld__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 8863u;
#pragma pack(push, 1)
class LoginManagerHandheld__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::String* ticket; // 0x10
    ::MiHoYo::SDK::PC::OS::CXHandheld::LoginManagerHandheld* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DECAE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleAgeGateCompletedCallback_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_HandleAgeGateCompletedCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DECD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandleAgeGateCompletedCallback>b__0"; using Fn = Fn_m_HandleAgeGateCompletedCallback_b_u_0; };
    ::System::Void m_HandleAgeGateCompletedCallback_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_HANDLEAGEGATECOMPLETEDCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_LOGINMANAGERHANDHELD_U_U_C_U_DISPLAYCLASS21_0_HANDLEAGEGATECOMPLETEDCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerHandheld__u_u_c_u_DisplayClass21_0) == 0x20, "LoginManagerHandheld__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(LoginManagerHandheld__u_u_c_u_DisplayClass21_0, ticket) == 0x10, "LoginManagerHandheld__u_u_c_u_DisplayClass21_0.ticket offset mismatch");
static_assert(offsetof(LoginManagerHandheld__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x18, "LoginManagerHandheld__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
