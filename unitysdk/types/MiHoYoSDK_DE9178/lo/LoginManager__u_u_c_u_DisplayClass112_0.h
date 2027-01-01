#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS112_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD1C5F0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS112_0_GETCOOKIETOKEN_B_0_OFFSET UNITYSDK_OFFSET(0x1DD22430)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass112_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD1C5F0u;
    static constexpr ::std::uintptr_t kRva_m_GetCookieToken_b_u_0 = 0x1DD22430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass112_0_TypeDefinitionIndex = 9588u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass112_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* account; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD1C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS112_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS112_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCookieToken_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetCookieToken_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD22430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCookieToken>b__0"; using Fn = Fn_m_GetCookieToken_b_u_0; };
    ::System::Void m_GetCookieToken_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS112_0_GETCOOKIETOKEN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS112_0_GETCOOKIETOKEN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass112_0) == 0x20, "LoginManager__u_u_c_u_DisplayClass112_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass112_0, account) == 0x10, "LoginManager__u_u_c_u_DisplayClass112_0.account offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass112_0, callback) == 0x18, "LoginManager__u_u_c_u_DisplayClass112_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
