#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE93F60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_CREATEBRPAYMENTBLOCKEDDIALOG_B_1_OFFSET UNITYSDK_OFFSET(0x1DE94250)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8839u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_d = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE93F60u;
    static constexpr ::std::uintptr_t kRva_m_CreateBrPaymentBlockedDialog_b_u_1 = 0x1DE94250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 8839u;
#pragma pack(push, 1)
class AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::AgeGatePayValidationManager* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* d; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE93F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateBrPaymentBlockedDialog_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateBrPaymentBlockedDialog_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE94250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateBrPaymentBlockedDialog>b__1"; using Fn = Fn_m_CreateBrPaymentBlockedDialog_b_u_1; };
    ::System::Void m_CreateBrPaymentBlockedDialog_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_CREATEBRPAYMENTBLOCKEDDIALOG_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_AGEGATEPAYVALIDATIONMANAGER_U_U_C_U_DISPLAYCLASS7_0_CREATEBRPAYMENTBLOCKEDDIALOG_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0) == 0x20, "AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0, d) == 0x18, "AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0.d offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
