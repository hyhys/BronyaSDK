#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGatePayValidationManager_A11216EC.h"

#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4ECB0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DD4EB80)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTDIALOGBRIDGE_OFFSET UNITYSDK_OFFSET(0x1DD4ED10)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTDIALOGBRIDGE_OFFSET UNITYSDK_OFFSET(0x1DD4ED20)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_ONPARENTALCONSENTINPUTEMAILBUTTONPRESSEDCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DD4ED30)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEPARENTALCONSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD4F160)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_OFFSET UNITYSDK_OFFSET(0x1DD4F450)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_OFFSET UNITYSDK_OFFSET(0x1DD4F460)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD4F470)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTSENTDIALOGBRIDGE_OFFSET UNITYSDK_OFFSET(0x1DD4F750)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTSENTDIALOGBRIDGE_OFFSET UNITYSDK_OFFSET(0x1DD4F760)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD4F770)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTPROCESSDIALOGBRIDGE_OFFSET UNITYSDK_OFFSET(0x1DD4FA60)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTPROCESSDIALOGBRIDGE_OFFSET UNITYSDK_OFFSET(0x1DD4FA70)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD4FA80)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD4FC40)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRPAYMENTBLOCKEDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD4FD60)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEGUIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD4FDE0)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_B_27_0_OFFSET UNITYSDK_OFFSET(0x1DD4FE60)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_B_27_1_OFFSET UNITYSDK_OFFSET(0x1DD4FF30)

namespace MiHoYo::SDK::Win::OS {
namespace offsets {
struct AgeGatePayValidationManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9687u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_AgeGateParentalConsentDialogBridge_k_u_BackingField = 0x23750u;
    static constexpr ::std::uint32_t kStatic_u_u_AgeGateParentalConsentProcessDialogBridge_k_u_BackingField = 0x23758u;
    static constexpr ::std::uint32_t kStatic_u_u_AgeGateParentalConsentRequiredDialogBridge_k_u_BackingField = 0x23760u;
    static constexpr ::std::uint32_t kStatic_u_u_AgeGateParentalConsentSentDialogBridge_k_u_BackingField = 0x23768u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4ECB0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DD4EB80u;
    static constexpr ::std::uintptr_t kRva_get_u_AgeGateParentalConsentDialogBridge = 0x1DD4ED10u;
    static constexpr ::std::uintptr_t kRva_set_u_AgeGateParentalConsentDialogBridge = 0x1DD4ED20u;
    static constexpr ::std::uintptr_t kRva_OnParentalConsentInputEmailButtonPressedConfirm = 0x1DD4ED30u;
    static constexpr ::std::uintptr_t kRva_CreateParentalConsentDialog = 0x1DD4F160u;
    static constexpr int kSlot_CreateParentalConsentDialog = 4;
    static constexpr ::std::uintptr_t kRva_get_u_AgeGateParentalConsentRequiredDialogBridge = 0x1DD4F450u;
    static constexpr ::std::uintptr_t kRva_set_u_AgeGateParentalConsentRequiredDialogBridge = 0x1DD4F460u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentRequiredDialog = 0x1DD4F470u;
    static constexpr int kSlot_CreateAgeGateParentalConsentRequiredDialog = 5;
    static constexpr ::std::uintptr_t kRva_get_u_AgeGateParentalConsentSentDialogBridge = 0x1DD4F750u;
    static constexpr ::std::uintptr_t kRva_set_u_AgeGateParentalConsentSentDialogBridge = 0x1DD4F760u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentSentDialog = 0x1DD4F770u;
    static constexpr int kSlot_CreateAgeGateParentalConsentSentDialog = 6;
    static constexpr ::std::uintptr_t kRva_get_u_AgeGateParentalConsentProcessDialogBridge = 0x1DD4FA60u;
    static constexpr ::std::uintptr_t kRva_set_u_AgeGateParentalConsentProcessDialogBridge = 0x1DD4FA70u;
    static constexpr ::std::uintptr_t kRva_CreateAgeGateParentalConsentProcessDialog = 0x1DD4FA80u;
    static constexpr int kSlot_CreateAgeGateParentalConsentProcessDialog = 7;
    static constexpr ::std::uintptr_t kRva_CreateAgeGatePaymentErrorDialog = 0x1DD4FC40u;
    static constexpr int kSlot_CreateAgeGatePaymentErrorDialog = 8;
    static constexpr ::std::uintptr_t kRva_CreateBrPaymentBlockedDialog = 0x1DD4FD60u;
    static constexpr int kSlot_CreateBrPaymentBlockedDialog = 9;
    static constexpr ::std::uintptr_t kRva_CreateBrAssuranceGuideDialog = 0x1DD4FDE0u;
    static constexpr int kSlot_CreateBrAssuranceGuideDialog = 10;
    static constexpr ::std::uintptr_t kRva_m_CreateAgeGatePaymentErrorDialog_b_u_27_0 = 0x1DD4FE60u;
    static constexpr ::std::uintptr_t kRva_m_CreateAgeGatePaymentErrorDialog_b_u_27_1 = 0x1DD4FF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayValidationManager_TypeDefinitionIndex = 9687u;
#pragma pack(push, 1)
class AgeGatePayValidationManager : public ::MiHoYo::SDK::Common::OS::AgeGatePayValidationManager {
public:
    using AgeGateParentalConsentDialogBridge = ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge;
    using AgeGateParentalConsentRequiredDialogBridge = ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge;
    using AgeGateParentalConsentSentDialogBridge = ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentSentDialogBridge;
    using AgeGateParentalConsentProcessDialogBridge = ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentProcessDialogBridge;
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge** StaticGet_u_u_AgeGateParentalConsentDialogBridge_k_u_BackingField() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGatePayValidationManager_TypeDefinitionIndex, 0x23750u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentProcessDialogBridge** StaticGet_u_u_AgeGateParentalConsentProcessDialogBridge_k_u_BackingField() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentProcessDialogBridge**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGatePayValidationManager_TypeDefinitionIndex, 0x23758u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge** StaticGet_u_u_AgeGateParentalConsentRequiredDialogBridge_k_u_BackingField() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGatePayValidationManager_TypeDefinitionIndex, 0x23760u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentSentDialogBridge** StaticGet_u_u_AgeGateParentalConsentSentDialogBridge_k_u_BackingField() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentSentDialogBridge**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGatePayValidationManager_TypeDefinitionIndex, 0x23768u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Common::OS::AgeGatePayValidationManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DD4EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Common::OS::AgeGatePayValidationManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Common::OS::AgeGatePayValidationManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_AgeGateParentalConsentDialogBridge = ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge* (*)(const ::MethodInfo*);
    struct Hook_get_u_AgeGateParentalConsentDialogBridge { static constexpr ::std::uintptr_t rva = 0x1DD4ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AgeGateParentalConsentDialogBridge"; using Fn = Fn_get_u_AgeGateParentalConsentDialogBridge; };
    static ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge* get_u_AgeGateParentalConsentDialogBridge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTDIALOGBRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTDIALOGBRIDGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_u_AgeGateParentalConsentDialogBridge = ::System::Void (*)(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge*, const ::MethodInfo*);
    struct Hook_set_u_AgeGateParentalConsentDialogBridge { static constexpr ::std::uintptr_t rva = 0x1DD4ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__AgeGateParentalConsentDialogBridge"; using Fn = Fn_set_u_AgeGateParentalConsentDialogBridge; };
    static ::System::Void set_u_AgeGateParentalConsentDialogBridge(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTDIALOGBRIDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentDialogBridge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTDIALOGBRIDGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnParentalConsentInputEmailButtonPressedConfirm = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnParentalConsentInputEmailButtonPressedConfirm { static constexpr ::std::uintptr_t rva = 0x1DD4ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnParentalConsentInputEmailButtonPressedConfirm"; using Fn = Fn_OnParentalConsentInputEmailButtonPressedConfirm; };
    ::System::Void OnParentalConsentInputEmailButtonPressedConfirm(::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_ONPARENTALCONSENTINPUTEMAILBUTTONPRESSEDCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IAgeGateParentalConsentDialog*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_ONPARENTALCONSENTINPUTEMAILBUTTONPRESSEDCONFIRM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateParentalConsentDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateParentalConsentDialog { static constexpr ::std::uintptr_t rva = 0x1DD4F160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateParentalConsentDialog"; using Fn = Fn_CreateParentalConsentDialog; };
    ::System::Void CreateParentalConsentDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEPARENTALCONSENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEPARENTALCONSENTDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateParentalConsentDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_u_AgeGateParentalConsentRequiredDialogBridge = ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge* (*)(const ::MethodInfo*);
    struct Hook_get_u_AgeGateParentalConsentRequiredDialogBridge { static constexpr ::std::uintptr_t rva = 0x1DD4F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AgeGateParentalConsentRequiredDialogBridge"; using Fn = Fn_get_u_AgeGateParentalConsentRequiredDialogBridge; };
    static ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge* get_u_AgeGateParentalConsentRequiredDialogBridge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_u_AgeGateParentalConsentRequiredDialogBridge = ::System::Void (*)(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge*, const ::MethodInfo*);
    struct Hook_set_u_AgeGateParentalConsentRequiredDialogBridge { static constexpr ::std::uintptr_t rva = 0x1DD4F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__AgeGateParentalConsentRequiredDialogBridge"; using Fn = Fn_set_u_AgeGateParentalConsentRequiredDialogBridge; };
    static ::System::Void set_u_AgeGateParentalConsentRequiredDialogBridge(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentRequiredDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentRequiredDialog { static constexpr ::std::uintptr_t rva = 0x1DD4F470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentRequiredDialog"; using Fn = Fn_CreateAgeGateParentalConsentRequiredDialog; };
    ::System::Void CreateAgeGateParentalConsentRequiredDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTREQUIREDDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateAgeGateParentalConsentRequiredDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_AgeGateParentalConsentSentDialogBridge = ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentSentDialogBridge* (*)(const ::MethodInfo*);
    struct Hook_get_u_AgeGateParentalConsentSentDialogBridge { static constexpr ::std::uintptr_t rva = 0x1DD4F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AgeGateParentalConsentSentDialogBridge"; using Fn = Fn_get_u_AgeGateParentalConsentSentDialogBridge; };
    static ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentSentDialogBridge* get_u_AgeGateParentalConsentSentDialogBridge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTSENTDIALOGBRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentSentDialogBridge* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTSENTDIALOGBRIDGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_u_AgeGateParentalConsentSentDialogBridge = ::System::Void (*)(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentSentDialogBridge*, const ::MethodInfo*);
    struct Hook_set_u_AgeGateParentalConsentSentDialogBridge { static constexpr ::std::uintptr_t rva = 0x1DD4F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__AgeGateParentalConsentSentDialogBridge"; using Fn = Fn_set_u_AgeGateParentalConsentSentDialogBridge; };
    static ::System::Void set_u_AgeGateParentalConsentSentDialogBridge(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentSentDialogBridge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTSENTDIALOGBRIDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentSentDialogBridge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTSENTDIALOGBRIDGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentSentDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentSentDialog { static constexpr ::std::uintptr_t rva = 0x1DD4F770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentSentDialog"; using Fn = Fn_CreateAgeGateParentalConsentSentDialog; };
    ::System::Void CreateAgeGateParentalConsentSentDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTSENTDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateAgeGateParentalConsentSentDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_u_AgeGateParentalConsentProcessDialogBridge = ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentProcessDialogBridge* (*)(const ::MethodInfo*);
    struct Hook_get_u_AgeGateParentalConsentProcessDialogBridge { static constexpr ::std::uintptr_t rva = 0x1DD4FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AgeGateParentalConsentProcessDialogBridge"; using Fn = Fn_get_u_AgeGateParentalConsentProcessDialogBridge; };
    static ::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentProcessDialogBridge* get_u_AgeGateParentalConsentProcessDialogBridge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTPROCESSDIALOGBRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentProcessDialogBridge* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_GET_AGEGATEPARENTALCONSENTPROCESSDIALOGBRIDGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_u_AgeGateParentalConsentProcessDialogBridge = ::System::Void (*)(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentProcessDialogBridge*, const ::MethodInfo*);
    struct Hook_set_u_AgeGateParentalConsentProcessDialogBridge { static constexpr ::std::uintptr_t rva = 0x1DD4FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__AgeGateParentalConsentProcessDialogBridge"; using Fn = Fn_set_u_AgeGateParentalConsentProcessDialogBridge; };
    static ::System::Void set_u_AgeGateParentalConsentProcessDialogBridge(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentProcessDialogBridge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTPROCESSDIALOGBRIDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Win::OS::AgeGatePayValidationManager__AgeGateParentalConsentProcessDialogBridge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_SET_AGEGATEPARENTALCONSENTPROCESSDIALOGBRIDGE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAgeGateParentalConsentProcessDialog = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateAgeGateParentalConsentProcessDialog { static constexpr ::std::uintptr_t rva = 0x1DD4FA80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateAgeGateParentalConsentProcessDialog"; using Fn = Fn_CreateAgeGateParentalConsentProcessDialog; };
    ::System::Void CreateAgeGateParentalConsentProcessDialog(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPARENTALCONSENTPROCESSDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateAgeGateParentalConsentProcessDialog(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CreateAgeGatePaymentErrorDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAgeGatePaymentErrorDialog { static constexpr ::std::uintptr_t rva = 0x1DD4FC40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateAgeGatePaymentErrorDialog"; using Fn = Fn_CreateAgeGatePaymentErrorDialog; };
    ::System::Void CreateAgeGatePaymentErrorDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateAgeGatePaymentErrorDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CreateBrPaymentBlockedDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateBrPaymentBlockedDialog { static constexpr ::std::uintptr_t rva = 0x1DD4FD60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CreateBrPaymentBlockedDialog"; using Fn = Fn_CreateBrPaymentBlockedDialog; };
    ::System::Void CreateBrPaymentBlockedDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRPAYMENTBLOCKEDDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRPAYMENTBLOCKEDDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateBrPaymentBlockedDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CreateBrAssuranceGuideDialog = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateBrAssuranceGuideDialog { static constexpr ::std::uintptr_t rva = 0x1DD4FDE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateBrAssuranceGuideDialog"; using Fn = Fn_CreateBrAssuranceGuideDialog; };
    ::System::Void CreateBrAssuranceGuideDialog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEGUIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEBRASSURANCEGUIDEDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CreateBrAssuranceGuideDialog(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_CreateAgeGatePaymentErrorDialog_b_u_27_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_CreateAgeGatePaymentErrorDialog_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1DD4FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateAgeGatePaymentErrorDialog>b__27_0"; using Fn = Fn_m_CreateAgeGatePaymentErrorDialog_b_u_27_0; };
    ::System::Void m_CreateAgeGatePaymentErrorDialog_b_u_27_0(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_B_27_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateAgeGatePaymentErrorDialog_b_u_27_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateAgeGatePaymentErrorDialog_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0x1DD4FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateAgeGatePaymentErrorDialog>b__27_1"; using Fn = Fn_m_CreateAgeGatePaymentErrorDialog_b_u_27_1; };
    ::System::Void m_CreateAgeGatePaymentErrorDialog_b_u_27_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_B_27_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_CREATEAGEGATEPAYMENTERRORDIALOG_B_27_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayValidationManager) == 0x60, "AgeGatePayValidationManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win::OS
