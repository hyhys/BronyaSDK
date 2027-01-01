#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateFlowType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateUIVariant.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEAAC40)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_U_U_C_U_DISPLAYCLASS45_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DEAAEA0)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8905u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_email = 0x10u;
    static constexpr ::std::size_t kField_date = 0x18u;
    static constexpr ::std::size_t kField_type = 0x20u;
    static constexpr ::std::size_t kField_variant = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEAAC40u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DEAAEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0_TypeDefinitionIndex = 8905u;
#pragma pack(push, 1)
class HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0 : public ::Il2CppObject {
public:
    ::System::String* email; // 0x10
    ::System::String* date; // 0x18
    ::MiHoYo::SDK::AgeGateFlowType type; // 0x20
    ::MiHoYo::SDK::AgeGateUIVariant variant; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEAAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentSentDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEAAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentSentDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_U_U_C_U_DISPLAYCLASS45_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldAgeGateParentalConsentSentDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_HANDHELDAGEGATEPARENTALCONSENTSENTDIALOG_U_U_C_U_DISPLAYCLASS45_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0) == 0x28, "HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0 size mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0, email) == 0x10, "HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0.email offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0, date) == 0x18, "HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0.date offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0, type) == 0x20, "HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0.type offset mismatch");
static_assert(offsetof(HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0, variant) == 0x24, "HandheldAgeGateParentalConsentSentDialog__u_u_c_u_DisplayClass45_0.variant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
