#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD1AE70)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_0_OFFSET UNITYSDK_OFFSET(0x1DD207C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_1_OFFSET UNITYSDK_OFFSET(0x1DD20C60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_2_OFFSET UNITYSDK_OFFSET(0x1DD21060)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_3_OFFSET UNITYSDK_OFFSET(0x1DD210E0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass103_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9583u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_web = 0x10u;
    static constexpr ::std::size_t kField_customCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD1AE70u;
    static constexpr ::std::uintptr_t kRva_m_ForgetPassword_b_u_0 = 0x1DD207C0u;
    static constexpr ::std::uintptr_t kRva_m_ForgetPassword_b_u_1 = 0x1DD20C60u;
    static constexpr ::std::uintptr_t kRva_m_ForgetPassword_b_u_2 = 0x1DD21060u;
    static constexpr ::std::uintptr_t kRva_m_ForgetPassword_b_u_3 = 0x1DD210E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass103_0_TypeDefinitionIndex = 9583u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass103_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Web* web; // 0x10
    ::Il2CppObject* customCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD1AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForgetPassword_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_ForgetPassword_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD207C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForgetPassword>b__0"; using Fn = Fn_m_ForgetPassword_b_u_0; };
    ::System::Void m_ForgetPassword_b_u_0(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ForgetPassword_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_ForgetPassword_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD20C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForgetPassword>b__1"; using Fn = Fn_m_ForgetPassword_b_u_1; };
    ::System::Void m_ForgetPassword_b_u_1(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ForgetPassword_b_u_2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ForgetPassword_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD21060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForgetPassword>b__2"; using Fn = Fn_m_ForgetPassword_b_u_2; };
    ::System::Boolean m_ForgetPassword_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForgetPassword_b_u_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_m_ForgetPassword_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DD210E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ForgetPassword>b__3"; using Fn = Fn_m_ForgetPassword_b_u_3; };
    ::System::Void m_ForgetPassword_b_u_3(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS103_0_FORGETPASSWORD_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass103_0) == 0x20, "LoginManager__u_u_c_u_DisplayClass103_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass103_0, web) == 0x10, "LoginManager__u_u_c_u_DisplayClass103_0.web offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass103_0, customCallback) == 0x18, "LoginManager__u_u_c_u_DisplayClass103_0.customCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
