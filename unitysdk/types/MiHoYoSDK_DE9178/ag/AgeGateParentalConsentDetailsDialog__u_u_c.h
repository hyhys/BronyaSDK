#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFC1190)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC11D0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_U_U_C_SHOW_B_26_0_OFFSET UNITYSDK_OFFSET(0x1DFC11E0)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct AgeGateParentalConsentDetailsDialog__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8447u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x12700u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x12708u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFC1190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC11D0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_26_0 = 0x1DFC11E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateParentalConsentDetailsDialog__u_u_c_TypeDefinitionIndex = 8447u;
#pragma pack(push, 1)
class AgeGateParentalConsentDetailsDialog__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateParentalConsentDetailsDialog__u_u_c_TypeDefinitionIndex, 0x12700u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UI::AgeGateParentalConsentDetailsDialog__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::AgeGateParentalConsentDetailsDialog__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateParentalConsentDetailsDialog__u_u_c_TypeDefinitionIndex, 0x12708u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFC1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_26_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::AgeGateParentalConsentDetailsDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x1DFC11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__26_0"; using Fn = Fn_m_Show_b_u_26_0; };
    ::System::Void m_Show_b_u_26_0(::MiHoYo::SDK::UI::AgeGateParentalConsentDetailsDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_U_U_C_SHOW_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::AgeGateParentalConsentDetailsDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_U_U_C_SHOW_B_26_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateParentalConsentDetailsDialog__u_u_c) == 0x10, "AgeGateParentalConsentDetailsDialog__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
