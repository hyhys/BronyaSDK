#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4F610)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_GET_ONRESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DD50340)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SET_ONRESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DD50350)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_GET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DD50360)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SET_ONCLOSE_OFFSET UNITYSDK_OFFSET(0x1DD50370)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_HIDEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DD50380)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SETEMAIL_OFFSET UNITYSDK_OFFSET(0x1DD50430)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0x1DD50440)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_STARTCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0x1DD4F700)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_CTOR_B_1_0_OFFSET UNITYSDK_OFFSET(0x1DD50450)
#define MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_CTOR_B_1_1_OFFSET UNITYSDK_OFFSET(0x1DD50470)

namespace MiHoYo::SDK::Win::OS {
namespace offsets {
struct AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9689u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bridge = 0x10u;
    static constexpr ::std::size_t kField_m_OnClose_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OnResendEmail_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4F610u;
    static constexpr ::std::uintptr_t kRva_get_OnResendEmail = 0x1DD50340u;
    static constexpr int kSlot_get_OnResendEmail = 4;
    static constexpr ::std::uintptr_t kRva_set_OnResendEmail = 0x1DD50350u;
    static constexpr int kSlot_set_OnResendEmail = 5;
    static constexpr ::std::uintptr_t kRva_get_OnClose = 0x1DD50360u;
    static constexpr int kSlot_get_OnClose = 6;
    static constexpr ::std::uintptr_t kRva_set_OnClose = 0x1DD50370u;
    static constexpr int kSlot_set_OnClose = 7;
    static constexpr ::std::uintptr_t kRva_HideDialog = 0x1DD50380u;
    static constexpr int kSlot_HideDialog = 8;
    static constexpr ::std::uintptr_t kRva_SetEmail = 0x1DD50430u;
    static constexpr int kSlot_SetEmail = 11;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0x1DD50440u;
    static constexpr int kSlot_SetInteractable = 9;
    static constexpr ::std::uintptr_t kRva_StartCountdown = 0x1DD4F700u;
    static constexpr int kSlot_StartCountdown = 10;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_0 = 0x1DD50450u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1_1 = 0x1DD50470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge_TypeDefinitionIndex = 9689u;
#pragma pack(push, 1)
class AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalDenyDialog* bridge; // 0x10
    ::Il2CppObject* m_OnClose_k_u_BackingField; // 0x18
    ::Il2CppObject* m_OnResendEmail_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalDenyDialog*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::UI::OS::IWinAgeGateParentalDenyDialog* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::OS::IWinAgeGateParentalDenyDialog*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OnResendEmail = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnResendEmail { static constexpr ::std::uintptr_t rva = 0x1DD50340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OnResendEmail"; using Fn = Fn_get_OnResendEmail; };
    ::Il2CppObject* get_OnResendEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_GET_ONRESENDEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_GET_ONRESENDEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnResendEmail() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OnResendEmail = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnResendEmail { static constexpr ::std::uintptr_t rva = 0x1DD50350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_OnResendEmail"; using Fn = Fn_set_OnResendEmail; };
    ::System::Void set_OnResendEmail(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SET_ONRESENDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SET_ONRESENDEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnResendEmail(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_OnClose = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClose { static constexpr ::std::uintptr_t rva = 0x1DD50360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_OnClose"; using Fn = Fn_get_OnClose; };
    ::Il2CppObject* get_OnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_GET_ONCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_GET_ONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_OnClose() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_OnClose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnClose { static constexpr ::std::uintptr_t rva = 0x1DD50370u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_OnClose"; using Fn = Fn_set_OnClose; };
    ::System::Void set_OnClose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SET_ONCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SET_ONCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OnClose(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HideDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDialog { static constexpr ::std::uintptr_t rva = 0x1DD50380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HideDialog"; using Fn = Fn_HideDialog; };
    ::System::Void HideDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_HIDEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_HIDEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDialog() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetEmail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetEmail { static constexpr ::std::uintptr_t rva = 0x1DD50430u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetEmail"; using Fn = Fn_SetEmail; };
    ::System::Void SetEmail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SETEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SETEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetEmail(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0x1DD50440u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetInteractable(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_StartCountdown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartCountdown { static constexpr ::std::uintptr_t rva = 0x1DD4F700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "StartCountdown"; using Fn = Fn_StartCountdown; };
    ::System::Boolean StartCountdown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_STARTCOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_STARTCOUNTDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_StartCountdown(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_u_u_ctor_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1DD50450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_0"; using Fn = Fn_u_u_ctor_b_u_1_0; };
    ::System::Void u_u_ctor_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_CTOR_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_CTOR_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0x1DD50470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1_1"; using Fn = Fn_u_u_ctor_b_u_1_1; };
    ::System::Void u_u_ctor_b_u_1_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_CTOR_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OS_AGEGATEPAYVALIDATIONMANAGER_AGEGATEPARENTALCONSENTREQUIREDDIALOGBRIDGE_CTOR_B_1_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge) == 0x28, "AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge size mismatch");
static_assert(offsetof(AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge, bridge) == 0x10, "AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge.bridge offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge, m_OnClose_k_u_BackingField) == 0x18, "AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge.m_OnClose_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge, m_OnResendEmail_k_u_BackingField) == 0x20, "AgeGatePayValidationManager__AgeGateParentalConsentRequiredDialogBridge.m_OnResendEmail_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win::OS
