#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC2B70)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_GET_ONNEXTBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFC11F0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SET_ONNEXTBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFC1200)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DFC1210)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x1DFC1220)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_GET_ONCLOSEBTNCLIKED_OFFSET UNITYSDK_OFFSET(0x1DFC1230)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SET_ONCLOSEBTNCLIKED_OFFSET UNITYSDK_OFFSET(0x1DFC1240)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFC1250)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFC2290)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CLEARINPUT_OFFSET UNITYSDK_OFFSET(0x1DFC2700)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFC2730)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFC2890)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CONFIRMBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFC2920)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_ONINPUT_OFFSET UNITYSDK_OFFSET(0x1DFC2AE0)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_TIPSBTNCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFC2B30)
#define MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CLOSEBTNCLIEKD_OFFSET UNITYSDK_OFFSET(0x1DFC2B50)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct AgeGateParentalConsentDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8448u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeBtn = 0x58u;
    static constexpr ::std::size_t kField_title = 0x60u;
    static constexpr ::std::size_t kField_subTitle = 0x68u;
    static constexpr ::std::size_t kField_tips = 0x70u;
    static constexpr ::std::size_t kField_tipsBtn = 0x78u;
    static constexpr ::std::size_t kField_inputTitle = 0x80u;
    static constexpr ::std::size_t kField_inputField = 0x88u;
    static constexpr ::std::size_t kField_inputText = 0x90u;
    static constexpr ::std::size_t kField_inputPlaceholder = 0x98u;
    static constexpr ::std::size_t kField_inputClearBtn = 0xA0u;
    static constexpr ::std::size_t kField_confirmBtn = 0xA8u;
    static constexpr ::std::size_t kField_confirmBtnText = 0xB0u;
    static constexpr ::std::size_t kField_m_OnNextButtonClicked_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_OnShowParentalControlProcessButtonPressed_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_OnCloseBtnCliked_k_u_BackingField = 0xC8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x127A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC2B70u;
    static constexpr ::std::uintptr_t kRva_get_OnNextButtonClicked = 0x1DFC11F0u;
    static constexpr ::std::uintptr_t kRva_set_OnNextButtonClicked = 0x1DFC1200u;
    static constexpr ::std::uintptr_t kRva_get_OnShowParentalControlProcessButtonPressed = 0x1DFC1210u;
    static constexpr ::std::uintptr_t kRva_set_OnShowParentalControlProcessButtonPressed = 0x1DFC1220u;
    static constexpr ::std::uintptr_t kRva_get_OnCloseBtnCliked = 0x1DFC1230u;
    static constexpr ::std::uintptr_t kRva_set_OnCloseBtnCliked = 0x1DFC1240u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFC1250u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DFC2290u;
    static constexpr ::std::uintptr_t kRva_ClearInput = 0x1DFC2700u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFC2730u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFC2890u;
    static constexpr ::std::uintptr_t kRva_ConfirmButtonClicked = 0x1DFC2920u;
    static constexpr ::std::uintptr_t kRva_OnInput = 0x1DFC2AE0u;
    static constexpr ::std::uintptr_t kRva_TipsBtnClicked = 0x1DFC2B30u;
    static constexpr ::std::uintptr_t kRva_CloseBtnCliekd = 0x1DFC2B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateParentalConsentDialog_TypeDefinitionIndex = 8448u;
#pragma pack(push, 1)
class AgeGateParentalConsentDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::UI::AgeGateParentalConsentDialog__u_u_c;
    ::UnityEngine::UI::Button* closeBtn; // 0x58
    ::UnityEngine::UI::Text* title; // 0x60
    ::UnityEngine::UI::Text* subTitle; // 0x68
    ::UnityEngine::UI::Text* tips; // 0x70
    ::UnityEngine::UI::Button* tipsBtn; // 0x78
    ::UnityEngine::UI::Text* inputTitle; // 0x80
    ::UnityEngine::UI::InputField* inputField; // 0x88
    ::UnityEngine::UI::Text* inputText; // 0x90
    ::UnityEngine::UI::Text* inputPlaceholder; // 0x98
    ::UnityEngine::UI::Button* inputClearBtn; // 0xA0
    ::UnityEngine::UI::Button* confirmBtn; // 0xA8
    ::UnityEngine::UI::Text* confirmBtnText; // 0xB0
    ::Il2CppObject* m_OnNextButtonClicked_k_u_BackingField; // 0xB8
    ::System::Action* m_OnShowParentalControlProcessButtonPressed_k_u_BackingField; // 0xC0
    ::System::Action* m_OnCloseBtnCliked_k_u_BackingField; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::AgeGateParentalConsentDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::AgeGateParentalConsentDialog**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateParentalConsentDialog_TypeDefinitionIndex, 0x127A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnNextButtonClicked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnNextButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFC11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnNextButtonClicked"; using Fn = Fn_get_OnNextButtonClicked; };
    ::Il2CppObject* get_OnNextButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_GET_ONNEXTBUTTONCLICKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_GET_ONNEXTBUTTONCLICKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnNextButtonClicked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OnNextButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFC1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnNextButtonClicked"; using Fn = Fn_set_OnNextButtonClicked; };
    ::System::Void set_OnNextButtonClicked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SET_ONNEXTBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SET_ONNEXTBUTTONCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnShowParentalControlProcessButtonPressed = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnShowParentalControlProcessButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DFC1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnShowParentalControlProcessButtonPressed"; using Fn = Fn_get_OnShowParentalControlProcessButtonPressed; };
    ::System::Action* get_OnShowParentalControlProcessButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_GET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnShowParentalControlProcessButtonPressed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnShowParentalControlProcessButtonPressed { static constexpr ::std::uintptr_t rva = 0x1DFC1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnShowParentalControlProcessButtonPressed"; using Fn = Fn_set_OnShowParentalControlProcessButtonPressed; };
    ::System::Void set_OnShowParentalControlProcessButtonPressed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SET_ONSHOWPARENTALCONTROLPROCESSBUTTONPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnCloseBtnCliked = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCloseBtnCliked { static constexpr ::std::uintptr_t rva = 0x1DFC1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCloseBtnCliked"; using Fn = Fn_get_OnCloseBtnCliked; };
    ::System::Action* get_OnCloseBtnCliked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_GET_ONCLOSEBTNCLIKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_GET_ONCLOSEBTNCLIKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnCloseBtnCliked = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_OnCloseBtnCliked { static constexpr ::std::uintptr_t rva = 0x1DFC1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnCloseBtnCliked"; using Fn = Fn_set_OnCloseBtnCliked; };
    ::System::Void set_OnCloseBtnCliked(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SET_ONCLOSEBTNCLIKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SET_ONCLOSEBTNCLIKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFC1250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DFC2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInput { static constexpr ::std::uintptr_t rva = 0x1DFC2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInput"; using Fn = Fn_ClearInput; };
    ::System::Void ClearInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CLEARINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CLEARINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFC2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFC2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ConfirmButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFC2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmButtonClicked"; using Fn = Fn_ConfirmButtonClicked; };
    ::System::Void ConfirmButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CONFIRMBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CONFIRMBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInput = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInput { static constexpr ::std::uintptr_t rva = 0x1DFC2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInput"; using Fn = Fn_OnInput; };
    ::System::Void OnInput(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_ONINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_ONINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TipsBtnClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TipsBtnClicked { static constexpr ::std::uintptr_t rva = 0x1DFC2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TipsBtnClicked"; using Fn = Fn_TipsBtnClicked; };
    ::System::Void TipsBtnClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_TIPSBTNCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_TIPSBTNCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseBtnCliekd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseBtnCliekd { static constexpr ::std::uintptr_t rva = 0x1DFC2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseBtnCliekd"; using Fn = Fn_CloseBtnCliekd; };
    ::System::Void CloseBtnCliekd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CLOSEBTNCLIEKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_AGEGATEPARENTALCONSENTDIALOG_CLOSEBTNCLIEKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateParentalConsentDialog) == 0xD0, "AgeGateParentalConsentDialog size mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, closeBtn) == 0x58, "AgeGateParentalConsentDialog.closeBtn offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, title) == 0x60, "AgeGateParentalConsentDialog.title offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, subTitle) == 0x68, "AgeGateParentalConsentDialog.subTitle offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, tips) == 0x70, "AgeGateParentalConsentDialog.tips offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, tipsBtn) == 0x78, "AgeGateParentalConsentDialog.tipsBtn offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, inputTitle) == 0x80, "AgeGateParentalConsentDialog.inputTitle offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, inputField) == 0x88, "AgeGateParentalConsentDialog.inputField offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, inputText) == 0x90, "AgeGateParentalConsentDialog.inputText offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, inputPlaceholder) == 0x98, "AgeGateParentalConsentDialog.inputPlaceholder offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, inputClearBtn) == 0xA0, "AgeGateParentalConsentDialog.inputClearBtn offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, confirmBtn) == 0xA8, "AgeGateParentalConsentDialog.confirmBtn offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, confirmBtnText) == 0xB0, "AgeGateParentalConsentDialog.confirmBtnText offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, m_OnNextButtonClicked_k_u_BackingField) == 0xB8, "AgeGateParentalConsentDialog.m_OnNextButtonClicked_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, m_OnShowParentalControlProcessButtonPressed_k_u_BackingField) == 0xC0, "AgeGateParentalConsentDialog.m_OnShowParentalControlProcessButtonPressed_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateParentalConsentDialog, m_OnCloseBtnCliked_k_u_BackingField) == 0xC8, "AgeGateParentalConsentDialog.m_OnCloseBtnCliked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
