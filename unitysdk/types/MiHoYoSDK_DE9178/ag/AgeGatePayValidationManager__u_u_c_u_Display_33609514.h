#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4EFE0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_ONPARENTALCONSENTINPUTEMAILBUTTONPRESSEDCONFIRM_B_0_OFFSET UNITYSDK_OFFSET(0x1DD4FFB0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_ONPARENTALCONSENTINPUTEMAILBUTTONPRESSEDCONFIRM_B_1_OFFSET UNITYSDK_OFFSET(0x1DD50030)

namespace MiHoYo::SDK::Win::OS {
namespace offsets {
struct AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9692u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dialog = 0x10u;
    static constexpr ::std::size_t kField_email = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4EFE0u;
    static constexpr ::std::uintptr_t kRva_m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_0 = 0x1DD4FFB0u;
    static constexpr ::std::uintptr_t kRva_m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_1 = 0x1DD50030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 9692u;
#pragma pack(push, 1)
class AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* dialog; // 0x10
    ::System::String* email; // 0x18
    ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD4FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnParentalConsentInputEmailButtonPressedConfirm>b__0"; using Fn = Fn_m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_0; };
    ::System::Void m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_ONPARENTALCONSENTINPUTEMAILBUTTONPRESSEDCONFIRM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_ONPARENTALCONSENTINPUTEMAILBUTTONPRESSEDCONFIRM_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DD50030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnParentalConsentInputEmailButtonPressedConfirm>b__1"; using Fn = Fn_m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_1; };
    ::System::Void m_OnParentalConsentInputEmailButtonPressedConfirm_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_ONPARENTALCONSENTINPUTEMAILBUTTONPRESSEDCONFIRM_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_ONPARENTALCONSENTINPUTEMAILBUTTONPRESSEDCONFIRM_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0) == 0x28, "AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0, dialog) == 0x10, "AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0.dialog offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0, email) == 0x18, "AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0.email offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x20, "AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win::OS
