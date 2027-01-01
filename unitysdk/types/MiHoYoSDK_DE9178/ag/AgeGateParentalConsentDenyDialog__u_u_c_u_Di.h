#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFBF720)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_U_U_C_U_DISPLAYCLASS30_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DFBF840)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct AgeGateParentalConsentDenyDialog__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8455u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_email = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFBF720u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DFBF840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateParentalConsentDenyDialog__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 8455u;
#pragma pack(push, 1)
class AgeGateParentalConsentDenyDialog__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::System::String* email; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFBF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::AgeGateParentalConsentDenyDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFBF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::UI::AgeGateParentalConsentDenyDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_U_U_C_U_DISPLAYCLASS30_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::AgeGateParentalConsentDenyDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDENYDIALOG_U_U_C_U_DISPLAYCLASS30_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateParentalConsentDenyDialog__u_u_c_u_DisplayClass30_0) == 0x18, "AgeGateParentalConsentDenyDialog__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(AgeGateParentalConsentDenyDialog__u_u_c_u_DisplayClass30_0, email) == 0x10, "AgeGateParentalConsentDenyDialog__u_u_c_u_DisplayClass30_0.email offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
