#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD0DF30)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWPHONEMESSAGEVIEW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD24690)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWPHONEMESSAGEVIEW_B_1_OFFSET UNITYSDK_OFFSET(0x1DD246D0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWPHONEMESSAGEVIEW_B_2_OFFSET UNITYSDK_OFFSET(0x1DD24710)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9567u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_model = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD0DF30u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessageView_b_u_0 = 0x1DD24690u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessageView_b_u_1 = 0x1DD246D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPhoneMessageView_b_u_2 = 0x1DD24710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 9567u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::LoginManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::AccountModel* model; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD0DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessageView_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessageView_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD24690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessageView>b__0"; using Fn = Fn_m_ShowPhoneMessageView_b_u_0; };
    ::System::Void m_ShowPhoneMessageView_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWPHONEMESSAGEVIEW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWPHONEMESSAGEVIEW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessageView_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessageView_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD246D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessageView>b__1"; using Fn = Fn_m_ShowPhoneMessageView_b_u_1; };
    ::System::Void m_ShowPhoneMessageView_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWPHONEMESSAGEVIEW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWPHONEMESSAGEVIEW_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPhoneMessageView_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPhoneMessageView_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DD24710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPhoneMessageView>b__2"; using Fn = Fn_m_ShowPhoneMessageView_b_u_2; };
    ::System::Void m_ShowPhoneMessageView_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWPHONEMESSAGEVIEW_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS34_0_SHOWPHONEMESSAGEVIEW_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass34_0) == 0x20, "LoginManager__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass34_0, u_u_4_u_this) == 0x10, "LoginManager__u_u_c_u_DisplayClass34_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass34_0, model) == 0x18, "LoginManager__u_u_c_u_DisplayClass34_0.model offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
