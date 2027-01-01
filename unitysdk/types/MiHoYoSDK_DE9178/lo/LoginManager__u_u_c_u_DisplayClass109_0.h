#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS109_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD1BF20)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS109_0_SHOWLOGINSTATEINVALID_B_0_OFFSET UNITYSDK_OFFSET(0x1DD22070)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS109_0_SHOWLOGINSTATEINVALID_B_1_OFFSET UNITYSDK_OFFSET(0x1DD22310)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass109_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9586u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_OnLogout = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD1BF20u;
    static constexpr ::std::uintptr_t kRva_m_ShowLoginStateInvalid_b_u_0 = 0x1DD22070u;
    static constexpr ::std::uintptr_t kRva_m_ShowLoginStateInvalid_b_u_1 = 0x1DD22310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass109_0_TypeDefinitionIndex = 9586u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass109_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::LoginManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* OnLogout; // 0x18
    ::System::Action* callback; // 0x20
    ::MiHoYo::SDK::ReportType type; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD1BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS109_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS109_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowLoginStateInvalid_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowLoginStateInvalid_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD22070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowLoginStateInvalid>b__0"; using Fn = Fn_m_ShowLoginStateInvalid_b_u_0; };
    ::System::Void m_ShowLoginStateInvalid_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS109_0_SHOWLOGINSTATEINVALID_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS109_0_SHOWLOGINSTATEINVALID_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowLoginStateInvalid_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_ShowLoginStateInvalid_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD22310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowLoginStateInvalid>b__1"; using Fn = Fn_m_ShowLoginStateInvalid_b_u_1; };
    ::System::Void m_ShowLoginStateInvalid_b_u_1(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS109_0_SHOWLOGINSTATEINVALID_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS109_0_SHOWLOGINSTATEINVALID_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass109_0) == 0x30, "LoginManager__u_u_c_u_DisplayClass109_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass109_0, u_u_4_u_this) == 0x10, "LoginManager__u_u_c_u_DisplayClass109_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass109_0, OnLogout) == 0x18, "LoginManager__u_u_c_u_DisplayClass109_0.OnLogout offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass109_0, callback) == 0x20, "LoginManager__u_u_c_u_DisplayClass109_0.callback offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass109_0, type) == 0x28, "LoginManager__u_u_c_u_DisplayClass109_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
