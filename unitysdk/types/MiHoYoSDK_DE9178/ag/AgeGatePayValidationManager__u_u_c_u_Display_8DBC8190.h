#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COMMON_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBF1D00)
#define MIHOYO_SDK_COMMON_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS43_0_ONASSURANCEEMAILINPUTNEXTPRESSED_B_0_OFFSET UNITYSDK_OFFSET(0x1DBF4780)

namespace MiHoYo::SDK::Common::OS {
namespace offsets {
struct AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8944u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_email = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_dialog = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBF1D00u;
    static constexpr ::std::uintptr_t kRva_m_OnAssuranceEmailInputNextPressed_b_u_0 = 0x1DBF4780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0_TypeDefinitionIndex = 8944u;
#pragma pack(push, 1)
class AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0 : public ::Il2CppObject {
public:
    ::System::String* email; // 0x10
    ::MiHoYo::SDK::Common::OS::AgeGatePayValidationManager* u_u_4_u_this; // 0x18
    ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* dialog; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBF1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMON_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMON_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAssuranceEmailInputNextPressed_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_OnAssuranceEmailInputNextPressed_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DBF4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnAssuranceEmailInputNextPressed>b__0"; using Fn = Fn_m_OnAssuranceEmailInputNextPressed_b_u_0; };
    ::System::Void m_OnAssuranceEmailInputNextPressed_b_u_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COMMON_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS43_0_ONASSURANCEEMAILINPUTNEXTPRESSED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COMMON_OS_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS43_0_ONASSURANCEEMAILINPUTNEXTPRESSED_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0) == 0x28, "AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0 size mismatch");
static_assert(offsetof(AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0, email) == 0x10, "AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0.email offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0, u_u_4_u_this) == 0x18, "AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0, dialog) == 0x20, "AgeGatePayValidationManager__u_u_c_u_DisplayClass43_0.dialog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Common::OS
