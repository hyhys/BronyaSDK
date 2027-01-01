#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC8BC60)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC8BCA0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_SHOW_B_45_0_OFFSET UNITYSDK_OFFSET(0x1DC8BCB0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_UPDATESELECTEDACCOUNTINFO_B_60_0_OFFSET UNITYSDK_OFFSET(0x1DC8BCC0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct AccountList__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_0 = 0x19170u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19178u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_60_0 = 0x19180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC8BC60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC8BCA0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_45_0 = 0x1DC8BCB0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSelectedAccountInfo_b_u_60_0 = 0x1DC8BCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountList__u_u_c_TypeDefinitionIndex = 9422u;
#pragma pack(push, 1)
class AccountList__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AccountList__u_u_c_TypeDefinitionIndex, 0x19170u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::AccountList__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::AccountList__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AccountList__u_u_c_TypeDefinitionIndex, 0x19178u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_60_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AccountList__u_u_c_TypeDefinitionIndex, 0x19180u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC8BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC8BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_45_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::AccountList*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0x1DC8BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__45_0"; using Fn = Fn_m_Show_b_u_45_0; };
    ::System::Void m_Show_b_u_45_0(::MiHoYo::SDK::Win::AccountList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_SHOW_B_45_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::AccountList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_SHOW_B_45_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSelectedAccountInfo_b_u_60_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_UpdateSelectedAccountInfo_b_u_60_0 { static constexpr ::std::uintptr_t rva = 0x1DC8BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateSelectedAccountInfo>b__60_0"; using Fn = Fn_m_UpdateSelectedAccountInfo_b_u_60_0; };
    ::System::Void m_UpdateSelectedAccountInfo_b_u_60_0(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_UPDATESELECTEDACCOUNTINFO_B_60_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_U_U_C_UPDATESELECTEDACCOUNTINFO_B_60_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountList__u_u_c) == 0x10, "AccountList__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
