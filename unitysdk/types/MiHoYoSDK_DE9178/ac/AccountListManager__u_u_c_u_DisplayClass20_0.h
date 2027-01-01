#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTLISTMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC8370)
#define MIHOYO_SDK_ACCOUNTLISTMANAGER_U_U_C_U_DISPLAYCLASS20_0_GETACCOUNTINDEX_B_0_OFFSET UNITYSDK_OFFSET(0x1DBC9060)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountListManager__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8038u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC8370u;
    static constexpr ::std::uintptr_t kRva_m_GetAccountIndex_b_u_0 = 0x1DBC9060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountListManager__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 8038u;
#pragma pack(push, 1)
class AccountListManager__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* account; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAccountIndex_b_u_0 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_m_GetAccountIndex_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBC9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAccountIndex>b__0"; using Fn = Fn_m_GetAccountIndex_b_u_0; };
    ::System::Boolean m_GetAccountIndex_b_u_0(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTLISTMANAGER_U_U_C_U_DISPLAYCLASS20_0_GETACCOUNTINDEX_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTLISTMANAGER_U_U_C_U_DISPLAYCLASS20_0_GETACCOUNTINDEX_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountListManager__u_u_c_u_DisplayClass20_0) == 0x18, "AccountListManager__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(AccountListManager__u_u_c_u_DisplayClass20_0, account) == 0x10, "AccountListManager__u_u_c_u_DisplayClass20_0.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
