#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGatePayValidationManager_A11216EC.h"

#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC5E520)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DC5E3F0)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEPARENTALCONSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC5E580)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC5EB50)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC5EF00)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC5F330)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC5F470)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRPAYMENTBLOCKEDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC5F830)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEGUIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC5FBD0)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEEMAILINPUTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC5FEF0)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCESENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC603B0)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRPAYMENTBLOCKEDDIALOG_B_7_0_OFFSET UNITYSDK_OFFSET(0x1DC60770)
#define MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEGUIDEDIALOG_B_8_0_OFFSET UNITYSDK_OFFSET(0x1DC609E0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct AgeGatePayValidationManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9177u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC5E520u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DC5E3F0u;
    static constexpr ::std::uintptr_t kRva_CreateParentalConsentDialog = 0x1DC5E580u;
    static constexpr int kSlot_CreateParentalConsentDialog = 4;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentRequiredDialog = 0x1DC5EB50u;
    static constexpr int kSlot_CreateAgeGateParentalConsentRequiredDialog = 5;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentSentDialog = 0x1DC5EF00u;
    static constexpr int kSlot_CreateAgeGateParentalConsentSentDialog = 6;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentProcessDialog = 0x1DC5F330u;
    static constexpr int kSlot_CreateAgeGateParentalConsentProcessDialog = 7;
    static constexpr ::std::uintptr_t kRva_CreateAgeGatePaymentErrorDialog = 0x1DC5F470u;
    static constexpr int kSlot_CreateAgeGatePaymentErrorDialog = 8;
    static constexpr ::std::uintptr_t kRva_CreateBrPaymentBlockedDialog = 0x1DC5F830u;
    static constexpr int kSlot_CreateBrPaymentBlockedDialog = 9;
    static constexpr ::std::uintptr_t kRva_CreateBrAssuranceGuideDialog = 0x1DC5FBD0u;
    static constexpr int kSlot_CreateBrAssuranceGuideDialog = 10;
    static constexpr ::std::uintptr_t kRva_CreateBrAssuranceEmailInputDialog = 0x1DC5FEF0u;
    static constexpr int kSlot_CreateBrAssuranceEmailInputDialog = 11;
    static constexpr ::std::uintptr_t kRva_CreateBrAssuranceSentDialog = 0x1DC603B0u;
    static constexpr int kSlot_CreateBrAssuranceSentDialog = 12;
    static constexpr ::std::uintptr_t kRva_m_CreateBrPaymentBlockedDialog_b_u_7_0 = 0x1DC60770u;
    static constexpr ::std::uintptr_t kRva_m_CreateBrAssuranceGuideDialog_b_u_8_0 = 0x1DC609E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayValidationManager_TypeDefinitionIndex = 9177u;
#pragma pack(push, 1)
class AgeGatePayValidationManager : public ::MiHoYo::SDK::Common::OS::AgeGatePayValidationManager {
public:
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::Console::OS::AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC5E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Common::OS::AgeGatePayValidationManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DC5E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Common::OS::AgeGatePayValidationManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Common::OS::AgeGatePayValidationManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateParentalConsentDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateParentalConsentDialog { static constexpr ::std::uintptr_t rva = 0x1DC5E580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateParentalConsentDialog"; using Fn = Fn_CreateParentalConsentDialog; };
    ::System::Void CreateParentalConsentDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEPARENTALCONSENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEPARENTALCONSENTDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateParentalConsentDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CreateAgeGateParentalConsentRequiredDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentRequiredDialog { static constexpr ::std::uintptr_t rva = 0x1DC5EB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentRequiredDialog"; using Fn = Fn_CreateAgeGateParentalConsentRequiredDialog; };
    ::System::Void CreateAgeGateParentalConsentRequiredDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateAgeGateParentalConsentRequiredDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CreateAgeGateParentalConsentSentDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentSentDialog { static constexpr ::std::uintptr_t rva = 0x1DC5EF00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentSentDialog"; using Fn = Fn_CreateAgeGateParentalConsentSentDialog; };
    ::System::Void CreateAgeGateParentalConsentSentDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateAgeGateParentalConsentSentDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CreateAgeGateParentalConsentProcessDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentProcessDialog { static constexpr ::std::uintptr_t rva = 0x1DC5F330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentProcessDialog"; using Fn = Fn_CreateAgeGateParentalConsentProcessDialog; };
    ::System::Void CreateAgeGateParentalConsentProcessDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateAgeGateParentalConsentProcessDialog(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateAgeGatePaymentErrorDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAgeGatePaymentErrorDialog { static constexpr ::std::uintptr_t rva = 0x1DC5F470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateAgeGatePaymentErrorDialog"; using Fn = Fn_CreateAgeGatePaymentErrorDialog; };
    ::System::Void CreateAgeGatePaymentErrorDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateAgeGatePaymentErrorDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CreateBrPaymentBlockedDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateBrPaymentBlockedDialog { static constexpr ::std::uintptr_t rva = 0x1DC5F830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CreateBrPaymentBlockedDialog"; using Fn = Fn_CreateBrPaymentBlockedDialog; };
    ::System::Void CreateBrPaymentBlockedDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRPAYMENTBLOCKEDDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRPAYMENTBLOCKEDDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateBrPaymentBlockedDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CreateBrAssuranceGuideDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateBrAssuranceGuideDialog { static constexpr ::std::uintptr_t rva = 0x1DC5FBD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateBrAssuranceGuideDialog"; using Fn = Fn_CreateBrAssuranceGuideDialog; };
    ::System::Void CreateBrAssuranceGuideDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEGUIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEGUIDEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateBrAssuranceGuideDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CreateBrAssuranceEmailInputDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateBrAssuranceEmailInputDialog { static constexpr ::std::uintptr_t rva = 0x1DC5FEF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CreateBrAssuranceEmailInputDialog"; using Fn = Fn_CreateBrAssuranceEmailInputDialog; };
    ::System::Void CreateBrAssuranceEmailInputDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEEMAILINPUTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEEMAILINPUTDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateBrAssuranceEmailInputDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CreateBrAssuranceSentDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateBrAssuranceSentDialog { static constexpr ::std::uintptr_t rva = 0x1DC603B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CreateBrAssuranceSentDialog"; using Fn = Fn_CreateBrAssuranceSentDialog; };
    ::System::Void CreateBrAssuranceSentDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCESENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCESENTDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateBrAssuranceSentDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_CreateBrPaymentBlockedDialog_b_u_7_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog*, const ::MethodInfo*);
    struct Hook_m_CreateBrPaymentBlockedDialog_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x1DC60770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateBrPaymentBlockedDialog>b__7_0"; using Fn = Fn_m_CreateBrPaymentBlockedDialog_b_u_7_0; };
    ::System::Void m_CreateBrPaymentBlockedDialog_b_u_7_0(::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRPAYMENTBLOCKEDDIALOG_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRPAYMENTBLOCKEDDIALOG_B_7_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateBrAssuranceGuideDialog_b_u_8_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog*, const ::MethodInfo*);
    struct Hook_m_CreateBrAssuranceGuideDialog_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1DC609E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateBrAssuranceGuideDialog>b__8_0"; using Fn = Fn_m_CreateBrAssuranceGuideDialog_b_u_8_0; };
    ::System::Void m_CreateBrAssuranceGuideDialog_b_u_8_0(::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEGUIDEDIALOG_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateGeneralErrorDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEGUIDEDIALOG_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayValidationManager) == 0x60, "AgeGatePayValidationManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
