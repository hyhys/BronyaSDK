#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE2F470)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE2F4B0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_OPENURLWITHLOGINSTATUS_B_41_2_OFFSET UNITYSDK_OFFSET(0x1DE2F4C0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_SHOWACCOUNTLISTWINDOW_B_62_4_OFFSET UNITYSDK_OFFSET(0x1DE2F540)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x48560u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_2 = 0x48568u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_62_4 = 0x48570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE2F470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE2F4B0u;
    static constexpr ::std::uintptr_t kRva_m_OpenUrlWithLoginStatus_b_u_41_2 = 0x1DE2F4C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListWindow_b_u_62_4 = 0x1DE2F540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_TypeDefinitionIndex = 8370u;
#pragma pack(push, 1)
class LoginManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager__u_u_c_TypeDefinitionIndex, 0x48560u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Web__OnWebViewPageClose** StaticGet_u_u_9_u_41_2() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Web__OnWebViewPageClose**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager__u_u_c_TypeDefinitionIndex, 0x48568u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_62_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager__u_u_c_TypeDefinitionIndex, 0x48570u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE2F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE2F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenUrlWithLoginStatus_b_u_41_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_OpenUrlWithLoginStatus_b_u_41_2 { static constexpr ::std::uintptr_t rva = 0x1DE2F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenUrlWithLoginStatus>b__41_2"; using Fn = Fn_m_OpenUrlWithLoginStatus_b_u_41_2; };
    ::System::Void m_OpenUrlWithLoginStatus_b_u_41_2(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_OPENURLWITHLOGINSTATUS_B_41_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_OPENURLWITHLOGINSTATUS_B_41_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowAccountListWindow_b_u_62_4 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListWindow_b_u_62_4 { static constexpr ::std::uintptr_t rva = 0x1DE2F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListWindow>b__62_4"; using Fn = Fn_m_ShowAccountListWindow_b_u_62_4; };
    ::System::Void m_ShowAccountListWindow_b_u_62_4(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_SHOWACCOUNTLISTWINDOW_B_62_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_SHOWACCOUNTLISTWINDOW_B_62_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c) == 0x10, "LoginManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
