#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC8F810)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC8F840)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_REQUESTCOMBOLOGIN_OFFSET UNITYSDK_OFFSET(0x1DC8E1C0)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_ONCOMBOLOGINCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC8E350)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_COMBOLOGIN_OFFSET UNITYSDK_OFFSET(0x1DC8E9F0)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_COMBOLOGOUT_OFFSET UNITYSDK_OFFSET(0x1DC8ECE0)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DC8EB10)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DC8EE00)
#define MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_SETLOGINACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC8F4B0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct AutoTestLoginManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9395u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_passwordAutoTest = 0x10u;
    static constexpr ::std::size_t kField_accountAutoTest = 0x18u;
    static constexpr ::std::size_t kField_isAutoTest = 0x20u;
    static constexpr ::std::size_t kField_isLoginRequest = 0x21u;
    static constexpr ::std::size_t kField_tokenType = 0x24u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x19480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC8F810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC8F840u;
    static constexpr ::std::uintptr_t kRva_RequestComboLogin = 0x1DC8E1C0u;
    static constexpr ::std::uintptr_t kRva_OnComboLoginCallback = 0x1DC8E350u;
    static constexpr ::std::uintptr_t kRva_ComboLogin = 0x1DC8E9F0u;
    static constexpr ::std::uintptr_t kRva_ComboLogout = 0x1DC8ECE0u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DC8EB10u;
    static constexpr ::std::uintptr_t kRva_Logout = 0x1DC8EE00u;
    static constexpr ::std::uintptr_t kRva_SetLoginAccount = 0x1DC8F4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoTestLoginManager_TypeDefinitionIndex = 9395u;
#pragma pack(push, 1)
class AutoTestLoginManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::Win::AutoTestLoginManager__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::Win::AutoTestLoginManager__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass8_1 = ::MiHoYo::SDK::Win::AutoTestLoginManager__u_u_c_u_DisplayClass8_1;
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::Win::AutoTestLoginManager__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::Win::AutoTestLoginManager__u_u_c_u_DisplayClass10_0;
    using u_u_c = ::MiHoYo::SDK::Win::AutoTestLoginManager__u_u_c;
    ::System::String* passwordAutoTest; // 0x10
    ::System::String* accountAutoTest; // 0x18
    ::System::Boolean isAutoTest; // 0x20
    ::System::Boolean isLoginRequest; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 tokenType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::AutoTestLoginManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::AutoTestLoginManager**>(::Il2CppClass::GetStaticFieldFromIndex(AutoTestLoginManager_TypeDefinitionIndex, 0x19480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC8F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC8F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RequestComboLogin = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestComboLogin { static constexpr ::std::uintptr_t rva = 0x1DC8E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestComboLogin"; using Fn = Fn_RequestComboLogin; };
    ::System::Void RequestComboLogin(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_REQUESTCOMBOLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_REQUESTCOMBOLOGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnComboLoginCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnComboLoginCallback { static constexpr ::std::uintptr_t rva = 0x1DC8E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComboLoginCallback"; using Fn = Fn_OnComboLoginCallback; };
    ::System::Void OnComboLoginCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_ONCOMBOLOGINCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_ONCOMBOLOGINCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ComboLogin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ComboLogin { static constexpr ::std::uintptr_t rva = 0x1DC8E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComboLogin"; using Fn = Fn_ComboLogin; };
    ::System::Void ComboLogin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_COMBOLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_COMBOLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComboLogout = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ComboLogout { static constexpr ::std::uintptr_t rva = 0x1DC8ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComboLogout"; using Fn = Fn_ComboLogout; };
    ::System::Void ComboLogout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_COMBOLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_COMBOLOGOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DC8EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Logout = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0x1DC8EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    ::System::Void Logout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_LOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_LOGOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetLoginAccount = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLoginAccount { static constexpr ::std::uintptr_t rva = 0x1DC8F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoginAccount"; using Fn = Fn_SetLoginAccount; };
    ::System::Void SetLoginAccount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_SETLOGINACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_AUTOTESTLOGINMANAGER_SETLOGINACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoTestLoginManager) == 0x28, "AutoTestLoginManager size mismatch");
static_assert(offsetof(AutoTestLoginManager, passwordAutoTest) == 0x10, "AutoTestLoginManager.passwordAutoTest offset mismatch");
static_assert(offsetof(AutoTestLoginManager, accountAutoTest) == 0x18, "AutoTestLoginManager.accountAutoTest offset mismatch");
static_assert(offsetof(AutoTestLoginManager, isAutoTest) == 0x20, "AutoTestLoginManager.isAutoTest offset mismatch");
static_assert(offsetof(AutoTestLoginManager, isLoginRequest) == 0x21, "AutoTestLoginManager.isLoginRequest offset mismatch");
static_assert(offsetof(AutoTestLoginManager, tokenType) == 0x24, "AutoTestLoginManager.tokenType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
