#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFD5F00)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD5F40)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_SHOW_B_44_0_OFFSET UNITYSDK_OFFSET(0x1DFD5F50)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct AccountList__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8504u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x13540u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_44_0 = 0x13548u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFD5F00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD5F40u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_44_0 = 0x1DFD5F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountList__u_u_c_TypeDefinitionIndex = 8504u;
#pragma pack(push, 1)
class AccountList__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::Internal::OS::AccountList__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::Internal::OS::AccountList__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AccountList__u_u_c_TypeDefinitionIndex, 0x13540u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_44_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AccountList__u_u_c_TypeDefinitionIndex, 0x13548u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFD5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_44_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::Internal::OS::AccountList*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0x1DFD5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__44_0"; using Fn = Fn_m_Show_b_u_44_0; };
    ::System::Void m_Show_b_u_44_0(::MiHoYo::SDK::UI::Internal::OS::AccountList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_SHOW_B_44_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::Internal::OS::AccountList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_U_U_C_SHOW_B_44_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountList__u_u_c) == 0x10, "AccountList__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
