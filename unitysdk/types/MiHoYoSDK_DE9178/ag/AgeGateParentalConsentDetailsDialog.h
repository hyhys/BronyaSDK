#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC1150)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_GET_ONBACK_OFFSET UNITYSDK_OFFSET(0x1DFBFE70)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_SET_ONBACK_OFFSET UNITYSDK_OFFSET(0x1DFBFE80)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFBFE90)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFC0970)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFC0F40)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFC10A0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_ONBACKBTNCLICK_OFFSET UNITYSDK_OFFSET(0x1DFC1130)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct AgeGateParentalConsentDetailsDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8446u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backBtn = 0x58u;
    static constexpr ::std::size_t kField_title = 0x60u;
    static constexpr ::std::size_t kField_subTitle = 0x68u;
    static constexpr ::std::size_t kField_parentTitle = 0x70u;
    static constexpr ::std::size_t kField_parentContent1 = 0x78u;
    static constexpr ::std::size_t kField_parentContent2 = 0x80u;
    static constexpr ::std::size_t kField_parentContent3 = 0x88u;
    static constexpr ::std::size_t kField_userTitle = 0x90u;
    static constexpr ::std::size_t kField_userContent = 0x98u;
    static constexpr ::std::size_t kField_m_OnBack_k_u_BackingField = 0xA0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x12720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC1150u;
    static constexpr ::std::uintptr_t kRva_get_OnBack = 0x1DFBFE70u;
    static constexpr ::std::uintptr_t kRva_set_OnBack = 0x1DFBFE80u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFBFE90u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DFC0970u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFC0F40u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFC10A0u;
    static constexpr ::std::uintptr_t kRva_OnBackBtnClick = 0x1DFC1130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateParentalConsentDetailsDialog_TypeDefinitionIndex = 8446u;
#pragma pack(push, 1)
class AgeGateParentalConsentDetailsDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::UI::AgeGateParentalConsentDetailsDialog__u_u_c;
    ::UnityEngine::UI::Button* backBtn; // 0x58
    ::UnityEngine::UI::Text* title; // 0x60
    ::UnityEngine::UI::Text* subTitle; // 0x68
    ::UnityEngine::UI::Text* parentTitle; // 0x70
    ::UnityEngine::UI::Text* parentContent1; // 0x78
    ::UnityEngine::UI::Text* parentContent2; // 0x80
    ::UnityEngine::UI::Text* parentContent3; // 0x88
    ::UnityEngine::UI::Text* userTitle; // 0x90
    ::UnityEngine::UI::Text* userContent; // 0x98
    ::System::Action* m_OnBack_k_u_BackingField; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::AgeGateParentalConsentDetailsDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::AgeGateParentalConsentDetailsDialog**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateParentalConsentDetailsDialog_TypeDefinitionIndex, 0x12720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnBack = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnBack { static constexpr ::std::uintptr_t rva = 0x1DFBFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnBack"; using Fn = Fn_get_OnBack; };
    ::System::Action* get_OnBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_GET_ONBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_GET_ONBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnBack = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnBack { static constexpr ::std::uintptr_t rva = 0x1DFBFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnBack"; using Fn = Fn_set_OnBack; };
    ::System::Void set_OnBack(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_SET_ONBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_SET_ONBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFBFE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DFC0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFC0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFC10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnBackBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBackBtnClick { static constexpr ::std::uintptr_t rva = 0x1DFC1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBackBtnClick"; using Fn = Fn_OnBackBtnClick; };
    ::System::Void OnBackBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_ONBACKBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDETAILSDIALOG_ONBACKBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateParentalConsentDetailsDialog) == 0xA8, "AgeGateParentalConsentDetailsDialog size mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, backBtn) == 0x58, "AgeGateParentalConsentDetailsDialog.backBtn offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, title) == 0x60, "AgeGateParentalConsentDetailsDialog.title offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, subTitle) == 0x68, "AgeGateParentalConsentDetailsDialog.subTitle offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, parentTitle) == 0x70, "AgeGateParentalConsentDetailsDialog.parentTitle offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, parentContent1) == 0x78, "AgeGateParentalConsentDetailsDialog.parentContent1 offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, parentContent2) == 0x80, "AgeGateParentalConsentDetailsDialog.parentContent2 offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, parentContent3) == 0x88, "AgeGateParentalConsentDetailsDialog.parentContent3 offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, userTitle) == 0x90, "AgeGateParentalConsentDetailsDialog.userTitle offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, userContent) == 0x98, "AgeGateParentalConsentDetailsDialog.userContent offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDetailsDialog, m_OnBack_k_u_BackingField) == 0xA0, "AgeGateParentalConsentDetailsDialog.m_OnBack_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
