#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTPLUGINUI_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFCD210)
#define MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTPLUGINUI_U_U_C_U_DISPLAYCLASS40_0_ONDELETEACCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0x1DFCE700)

namespace MiHoYo::SDK::UI::External::OS {
namespace offsets {
struct AccountListPluginUI__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8482u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strArgs = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFCD210u;
    static constexpr ::std::uintptr_t kRva_m_OnDeleteAccount_b_u_0 = 0x1DFCE700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountListPluginUI__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 8482u;
#pragma pack(push, 1)
class AccountListPluginUI__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::System::String* strArgs; // 0x10
    ::MiHoYo::SDK::UI::External::OS::AccountListPluginUI* u_u_4_u_this; // 0x18
    ::Il2CppObject* callback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFCD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTPLUGINUI_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTPLUGINUI_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDeleteAccount_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDeleteAccount_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFCE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDeleteAccount>b__0"; using Fn = Fn_m_OnDeleteAccount_b_u_0; };
    ::System::Void m_OnDeleteAccount_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTPLUGINUI_U_U_C_U_DISPLAYCLASS40_0_ONDELETEACCOUNT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_EXTERNAL_OS_ACCOUNTLISTPLUGINUI_U_U_C_U_DISPLAYCLASS40_0_ONDELETEACCOUNT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountListPluginUI__u_u_c_u_DisplayClass40_0) == 0x28, "AccountListPluginUI__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(AccountListPluginUI__u_u_c_u_DisplayClass40_0, strArgs) == 0x10, "AccountListPluginUI__u_u_c_u_DisplayClass40_0.strArgs offset mismatch");
static_assert(offsetof(AccountListPluginUI__u_u_c_u_DisplayClass40_0, u_u_4_u_this) == 0x18, "AccountListPluginUI__u_u_c_u_DisplayClass40_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AccountListPluginUI__u_u_c_u_DisplayClass40_0, callback) == 0x20, "AccountListPluginUI__u_u_c_u_DisplayClass40_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::External::OS
