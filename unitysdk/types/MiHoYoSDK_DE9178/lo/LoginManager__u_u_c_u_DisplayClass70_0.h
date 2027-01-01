#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD14EF0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS70_0_SHOWACCOUNTLISTCONFIRMPLUGINUI_B_0_OFFSET UNITYSDK_OFFSET(0x1DD27A70)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS70_0_SHOWACCOUNTLISTCONFIRMPLUGINUI_B_1_OFFSET UNITYSDK_OFFSET(0x1DD27B20)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass70_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9573u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD14EF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListConfirmPluginUI_b_u_0 = 0x1DD27A70u;
    static constexpr ::std::uintptr_t kRva_m_ShowAccountListConfirmPluginUI_b_u_1 = 0x1DD27B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass70_0_TypeDefinitionIndex = 9573u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass70_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::LoginManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD14EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS70_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAccountListConfirmPluginUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListConfirmPluginUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD27A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListConfirmPluginUI>b__0"; using Fn = Fn_m_ShowAccountListConfirmPluginUI_b_u_0; };
    ::System::Void m_ShowAccountListConfirmPluginUI_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS70_0_SHOWACCOUNTLISTCONFIRMPLUGINUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS70_0_SHOWACCOUNTLISTCONFIRMPLUGINUI_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowAccountListConfirmPluginUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowAccountListConfirmPluginUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD27B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAccountListConfirmPluginUI>b__1"; using Fn = Fn_m_ShowAccountListConfirmPluginUI_b_u_1; };
    ::System::Void m_ShowAccountListConfirmPluginUI_b_u_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS70_0_SHOWACCOUNTLISTCONFIRMPLUGINUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS70_0_SHOWACCOUNTLISTCONFIRMPLUGINUI_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass70_0) == 0x20, "LoginManager__u_u_c_u_DisplayClass70_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass70_0, u_u_4_u_this) == 0x10, "LoginManager__u_u_c_u_DisplayClass70_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass70_0, callback) == 0x18, "LoginManager__u_u_c_u_DisplayClass70_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
