#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD5B20)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_U_DISPLAYCLASS52_0_DELETEACCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0x1DFD5F60)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct AccountList__u_u_c_u_DisplayClass52_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8505u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameObject = 0x10u;
    static constexpr ::std::size_t kField_account = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_index = 0x28u;
    static constexpr ::std::size_t kField_currentShowAccountIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD5B20u;
    static constexpr ::std::uintptr_t kRva_m_DeleteAccount_b_u_0 = 0x1DFD5F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountList__u_u_c_u_DisplayClass52_0_TypeDefinitionIndex = 8505u;
#pragma pack(push, 1)
class AccountList__u_u_c_u_DisplayClass52_0 : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* gameObject; // 0x10
    ::MiHoYo::SDK::AccountModel* account; // 0x18
    ::MiHoYo::SDK::UI::Internal::OS::AccountList* u_u_4_u_this; // 0x20
    ::System::Int32 index; // 0x28
    ::System::Int32 currentShowAccountIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeleteAccount_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_DeleteAccount_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFD5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DeleteAccount>b__0"; using Fn = Fn_m_DeleteAccount_b_u_0; };
    ::System::Void m_DeleteAccount_b_u_0(::MiHoYo::SDK::UI::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_U_DISPLAYCLASS52_0_DELETEACCOUNT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_U_DISPLAYCLASS52_0_DELETEACCOUNT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountList__u_u_c_u_DisplayClass52_0) == 0x30, "AccountList__u_u_c_u_DisplayClass52_0 size mismatch");
static_assert(offsetof(AccountList__u_u_c_u_DisplayClass52_0, gameObject) == 0x10, "AccountList__u_u_c_u_DisplayClass52_0.gameObject offset mismatch");
static_assert(offsetof(AccountList__u_u_c_u_DisplayClass52_0, account) == 0x18, "AccountList__u_u_c_u_DisplayClass52_0.account offset mismatch");
static_assert(offsetof(AccountList__u_u_c_u_DisplayClass52_0, u_u_4_u_this) == 0x20, "AccountList__u_u_c_u_DisplayClass52_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AccountList__u_u_c_u_DisplayClass52_0, index) == 0x28, "AccountList__u_u_c_u_DisplayClass52_0.index offset mismatch");
static_assert(offsetof(AccountList__u_u_c_u_DisplayClass52_0, currentShowAccountIndex) == 0x2C, "AccountList__u_u_c_u_DisplayClass52_0.currentShowAccountIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
