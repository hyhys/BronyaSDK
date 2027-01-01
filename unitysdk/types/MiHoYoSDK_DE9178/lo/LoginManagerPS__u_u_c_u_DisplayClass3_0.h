#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC15E00)
#define MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS3_0_GENERATEACCESSTOKEN_B_0_OFFSET UNITYSDK_OFFSET(0x1DC199D0)

namespace MiHoYo::SDK::Console::CN {
namespace offsets {
struct LoginManagerPS__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9245u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_clientID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC15E00u;
    static constexpr ::std::uintptr_t kRva_m_GenerateAccessToken_b_u_0 = 0x1DC199D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerPS__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 9245u;
#pragma pack(push, 1)
class LoginManagerPS__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::String* clientID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC15E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateAccessToken_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GenerateAccessToken_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC199D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateAccessToken>b__0"; using Fn = Fn_m_GenerateAccessToken_b_u_0; };
    ::System::Void m_GenerateAccessToken_b_u_0(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS3_0_GENERATEACCESSTOKEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_LOGINMANAGERPS_U_U_C_U_DISPLAYCLASS3_0_GENERATEACCESSTOKEN_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerPS__u_u_c_u_DisplayClass3_0) == 0x20, "LoginManagerPS__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(LoginManagerPS__u_u_c_u_DisplayClass3_0, callback) == 0x10, "LoginManagerPS__u_u_c_u_DisplayClass3_0.callback offset mismatch");
static_assert(offsetof(LoginManagerPS__u_u_c_u_DisplayClass3_0, clientID) == 0x18, "LoginManagerPS__u_u_c_u_DisplayClass3_0.clientID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::CN
