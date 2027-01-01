#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD77890)
#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD76740)
#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD768C0)
#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD76930)
#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD77080)
#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD776A0)
#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_SUBMIT_OFFSET UNITYSDK_OFFSET(0x1DD77730)
#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_CLICKNOTTIPSTOGGLE_OFFSET UNITYSDK_OFFSET(0x1DD77850)
#define MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD77870)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct PayLimitTipsDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9679u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSubmit = 0x58u;
    static constexpr ::std::size_t kField_OnClose = 0x60u;
    static constexpr ::std::size_t kField_OnToggle = 0x68u;
    static constexpr ::std::size_t kField_closeButton = 0x70u;
    static constexpr ::std::size_t kField_contentText = 0x78u;
    static constexpr ::std::size_t kField_submitButton = 0x80u;
    static constexpr ::std::size_t kField_buttonText = 0x88u;
    static constexpr ::std::size_t kField_notTipsToggle = 0x90u;
    static constexpr ::std::size_t kField_notTipsText = 0x98u;
    static constexpr ::std::size_t kField_dialogObject = 0xA0u;
    static constexpr ::std::size_t kField_notTipsObject = 0xA8u;
    static constexpr ::std::size_t kField_noticeAmount = 0xB0u;
    static constexpr ::std::size_t kField_bShowNotTips = 0xB4u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1B670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD77890u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD76740u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD768C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD76930u;
    static constexpr ::std::uintptr_t kRva_updateText = 0x1DD77080u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DD776A0u;
    static constexpr ::std::uintptr_t kRva_Submit = 0x1DD77730u;
    static constexpr ::std::uintptr_t kRva_ClickNotTipsToggle = 0x1DD77850u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD77870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayLimitTipsDialog_TypeDefinitionIndex = 9679u;
#pragma pack(push, 1)
class PayLimitTipsDialog : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass23_0 = ::MiHoYo::SDK::Win::PayLimitTipsDialog__u_u_c_u_DisplayClass23_0;
    ::System::Action* OnSubmit; // 0x58
    ::System::Action* OnClose; // 0x60
    ::Il2CppObject* OnToggle; // 0x68
    ::UnityEngine::UI::Button* closeButton; // 0x70
    ::UnityEngine::UI::Text* contentText; // 0x78
    ::UnityEngine::UI::Button* submitButton; // 0x80
    ::UnityEngine::UI::Text* buttonText; // 0x88
    ::UnityEngine::UI::Toggle* notTipsToggle; // 0x90
    ::UnityEngine::UI::Text* notTipsText; // 0x98
    ::UnityEngine::GameObject* dialogObject; // 0xA0
    ::UnityEngine::GameObject* notTipsObject; // 0xA8
    ::System::Int32 noticeAmount; // 0xB0
    ::System::Boolean bShowNotTips; // 0xB4
    ::std::uint8_t _tail_pad_0xB5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::PayLimitTipsDialog** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::PayLimitTipsDialog**>(::Il2CppClass::GetStaticFieldFromIndex(PayLimitTipsDialog_TypeDefinitionIndex, 0x1B670u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD77890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD76740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD768C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD76930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_updateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateText { static constexpr ::std::uintptr_t rva = 0x1DD77080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateText"; using Fn = Fn_updateText; };
    ::System::Void updateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DD776A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Submit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x1DD77730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Void Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_SUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickNotTipsToggle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClickNotTipsToggle { static constexpr ::std::uintptr_t rva = 0x1DD77850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickNotTipsToggle"; using Fn = Fn_ClickNotTipsToggle; };
    ::System::Void ClickNotTipsToggle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_CLICKNOTTIPSTOGGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_CLICKNOTTIPSTOGGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD77870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_PAYLIMITTIPSDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayLimitTipsDialog) == 0xB8, "PayLimitTipsDialog size mismatch");
static_assert(offsetof(PayLimitTipsDialog, OnSubmit) == 0x58, "PayLimitTipsDialog.OnSubmit offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, OnClose) == 0x60, "PayLimitTipsDialog.OnClose offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, OnToggle) == 0x68, "PayLimitTipsDialog.OnToggle offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, closeButton) == 0x70, "PayLimitTipsDialog.closeButton offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, contentText) == 0x78, "PayLimitTipsDialog.contentText offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, submitButton) == 0x80, "PayLimitTipsDialog.submitButton offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, buttonText) == 0x88, "PayLimitTipsDialog.buttonText offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, notTipsToggle) == 0x90, "PayLimitTipsDialog.notTipsToggle offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, notTipsText) == 0x98, "PayLimitTipsDialog.notTipsText offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, dialogObject) == 0xA0, "PayLimitTipsDialog.dialogObject offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, notTipsObject) == 0xA8, "PayLimitTipsDialog.notTipsObject offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, noticeAmount) == 0xB0, "PayLimitTipsDialog.noticeAmount offset mismatch");
static_assert(offsetof(PayLimitTipsDialog, bShowNotTips) == 0xB4, "PayLimitTipsDialog.bShowNotTips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
