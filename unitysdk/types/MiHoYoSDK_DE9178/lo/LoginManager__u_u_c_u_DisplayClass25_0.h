#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD0CA70)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS25_0_LOGOUTWITHCONFIRM_B_0_OFFSET UNITYSDK_OFFSET(0x1DD23B60)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS25_0_LOGOUTWITHCONFIRM_B_1_OFFSET UNITYSDK_OFFSET(0x1DD23C60)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9564u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_wrapperCallback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD0CA70u;
    static constexpr ::std::uintptr_t kRva_m_LogoutWithConfirm_b_u_0 = 0x1DD23B60u;
    static constexpr ::std::uintptr_t kRva_m_LogoutWithConfirm_b_u_1 = 0x1DD23C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 9564u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::Win::LoginManager* u_u_4_u_this; // 0x18
    ::Il2CppObject* wrapperCallback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD0CA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LogoutWithConfirm_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_LogoutWithConfirm_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD23B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LogoutWithConfirm>b__0"; using Fn = Fn_m_LogoutWithConfirm_b_u_0; };
    ::System::Void m_LogoutWithConfirm_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS25_0_LOGOUTWITHCONFIRM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS25_0_LOGOUTWITHCONFIRM_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LogoutWithConfirm_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_LogoutWithConfirm_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD23C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LogoutWithConfirm>b__1"; using Fn = Fn_m_LogoutWithConfirm_b_u_1; };
    ::System::Void m_LogoutWithConfirm_b_u_1(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS25_0_LOGOUTWITHCONFIRM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS25_0_LOGOUTWITHCONFIRM_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass25_0) == 0x28, "LoginManager__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass25_0, callback) == 0x10, "LoginManager__u_u_c_u_DisplayClass25_0.callback offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x18, "LoginManager__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass25_0, wrapperCallback) == 0x20, "LoginManager__u_u_c_u_DisplayClass25_0.wrapperCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
