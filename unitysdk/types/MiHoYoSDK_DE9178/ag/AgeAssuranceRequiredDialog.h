#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFBE630)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBD8E0)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBD8F0)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBD900)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBD910)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFBD920)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFBE0F0)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFBE400)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFBE560)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_VERIFYBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBE5F0)
#define MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CLOSEBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFBE610)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct AgeAssuranceRequiredDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8444u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x58u;
    static constexpr ::std::size_t kField_desc = 0x60u;
    static constexpr ::std::size_t kField_cancelBtn = 0x68u;
    static constexpr ::std::size_t kField_cancelBtnText = 0x70u;
    static constexpr ::std::size_t kField_verifyBtn = 0x78u;
    static constexpr ::std::size_t kField_verifyBtnText = 0x80u;
    static constexpr ::std::size_t kField_m_OnVerifyBtnClicked_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_OnCloseBtnClicked_k_u_BackingField = 0x90u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x12620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFBE630u;
    static constexpr ::std::uintptr_t kRva_get_OnVerifyBtnClicked = 0x1DFBD8E0u;
    static constexpr ::std::uintptr_t kRva_set_OnVerifyBtnClicked = 0x1DFBD8F0u;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnClicked = 0x1DFBD900u;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnClicked = 0x1DFBD910u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFBD920u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DFBE0F0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFBE400u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFBE560u;
    static constexpr ::std::uintptr_t kRva_VerifyBtnClicked = 0x1DFBE5F0u;
    static constexpr ::std::uintptr_t kRva_CloseBtnClicked = 0x1DFBE610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeAssuranceRequiredDialog_TypeDefinitionIndex = 8444u;
#pragma pack(push, 1)
class AgeAssuranceRequiredDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog__u_u_c;
    ::UnityEngine::UI::Text* title; // 0x58
    ::UnityEngine::UI::Text* desc; // 0x60
    ::UnityEngine::UI::Button* cancelBtn; // 0x68
    ::UnityEngine::UI::Text* cancelBtnText; // 0x70
    ::UnityEngine::UI::Button* verifyBtn; // 0x78
    ::UnityEngine::UI::Text* verifyBtnText; // 0x80
    ::System::Action* m_OnVerifyBtnClicked_k_u_BackingField; // 0x88
    ::System::Action* m_OnCloseBtnClicked_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::AgeAssuranceRequiredDialog**>(::Il2CppClass::GetStaticFieldFromIndex(AgeAssuranceRequiredDialog_TypeDefinitionIndex, 0x12620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFBE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnVerifyBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnVerifyBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnVerifyBtnClicked"; using Fn = Fn_get_OnVerifyBtnClicked; };
    ::System::Action* get_OnVerifyBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONVERIFYBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnVerifyBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnVerifyBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnVerifyBtnClicked"; using Fn = Fn_set_OnVerifyBtnClicked; };
    ::System::Void set_OnVerifyBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONVERIFYBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnCloseBtnClicked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCloseBtnClicked"; using Fn = Fn_get_OnCloseBtnClicked; };
    ::System::Action* get_OnCloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_GET_ONCLOSEBTNCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnCloseBtnClicked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnCloseBtnClicked"; using Fn = Fn_set_OnCloseBtnClicked; };
    ::System::Void set_OnCloseBtnClicked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SET_ONCLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFBD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DFBE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFBE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFBE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_VerifyBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_VerifyBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyBtnClicked"; using Fn = Fn_VerifyBtnClicked; };
    ::System::Void VerifyBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_VERIFYBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_VERIFYBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFBE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseBtnClicked"; using Fn = Fn_CloseBtnClicked; };
    ::System::Void CloseBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CLOSEBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEASSURANCEREQUIREDDIALOG_CLOSEBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeAssuranceRequiredDialog) == 0x98, "AgeAssuranceRequiredDialog size mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, title) == 0x58, "AgeAssuranceRequiredDialog.title offset mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, desc) == 0x60, "AgeAssuranceRequiredDialog.desc offset mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, cancelBtn) == 0x68, "AgeAssuranceRequiredDialog.cancelBtn offset mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, cancelBtnText) == 0x70, "AgeAssuranceRequiredDialog.cancelBtnText offset mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, verifyBtn) == 0x78, "AgeAssuranceRequiredDialog.verifyBtn offset mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, verifyBtnText) == 0x80, "AgeAssuranceRequiredDialog.verifyBtnText offset mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, m_OnVerifyBtnClicked_k_u_BackingField) == 0x88, "AgeAssuranceRequiredDialog.m_OnVerifyBtnClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeAssuranceRequiredDialog, m_OnCloseBtnClicked_k_u_BackingField) == 0x90, "AgeAssuranceRequiredDialog.m_OnCloseBtnClicked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
