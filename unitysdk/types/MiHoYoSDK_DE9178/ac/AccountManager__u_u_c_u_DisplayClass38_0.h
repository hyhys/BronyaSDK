#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBCC200)
#define MIHOYO_SDK_ACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS38_0_REACTIVATEACCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0x1DBCDC80)
#define MIHOYO_SDK_ACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS38_0_REACTIVATEACCOUNT_B_1_OFFSET UNITYSDK_OFFSET(0x1DBCDEA0)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountManager__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8003u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBCC200u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_0 = 0x1DBCDC80u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_1 = 0x1DBCDEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountManager__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 8003u;
#pragma pack(push, 1)
class AccountManager__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBCC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBCDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__0"; using Fn = Fn_m_ReactivateAccount_b_u_0; };
    ::System::Void m_ReactivateAccount_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS38_0_REACTIVATEACCOUNT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS38_0_REACTIVATEACCOUNT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DBCDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__1"; using Fn = Fn_m_ReactivateAccount_b_u_1; };
    ::System::Void m_ReactivateAccount_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS38_0_REACTIVATEACCOUNT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_U_U_C_U_DISPLAYCLASS38_0_REACTIVATEACCOUNT_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountManager__u_u_c_u_DisplayClass38_0) == 0x20, "AccountManager__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(AccountManager__u_u_c_u_DisplayClass38_0, u_u_4_u_this) == 0x10, "AccountManager__u_u_c_u_DisplayClass38_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AccountManager__u_u_c_u_DisplayClass38_0, callback) == 0x18, "AccountManager__u_u_c_u_DisplayClass38_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
