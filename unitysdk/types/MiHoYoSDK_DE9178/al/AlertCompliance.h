#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/al/AlertCompliance__AlertResult.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextGenerationSettings.h"

#define MIHOYO_SDK_ALERTCOMPLIANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD32C0)
#define MIHOYO_SDK_ALERTCOMPLIANCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBD3310)
#define MIHOYO_SDK_ALERTCOMPLIANCE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DBD0EF0)
#define MIHOYO_SDK_ALERTCOMPLIANCE_START_OFFSET UNITYSDK_OFFSET(0x1DBD1620)
#define MIHOYO_SDK_ALERTCOMPLIANCE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DBD2700)
#define MIHOYO_SDK_ALERTCOMPLIANCE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DBD2A70)
#define MIHOYO_SDK_ALERTCOMPLIANCE_ONTAPCLOSE_OFFSET UNITYSDK_OFFSET(0x1DBD2CE0)
#define MIHOYO_SDK_ALERTCOMPLIANCE_ONTAPSUBMIT_OFFSET UNITYSDK_OFFSET(0x1DBD2D50)
#define MIHOYO_SDK_ALERTCOMPLIANCE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DBD2DC0)
#define MIHOYO_SDK_ALERTCOMPLIANCE_SETTEXT_OFFSET UNITYSDK_OFFSET(0x1DBD16D0)
#define MIHOYO_SDK_ALERTCOMPLIANCE_POSTPROCESSFINALLINE_OFFSET UNITYSDK_OFFSET(0x1DBD2FA0)
#define MIHOYO_SDK_ALERTCOMPLIANCE_GETCHARWIDTH_OFFSET UNITYSDK_OFFSET(0x1DBD2DF0)

namespace MiHoYo::SDK {
namespace offsets {
struct AlertCompliance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8042u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x58u;
    static constexpr ::std::size_t kField_buttonTitle = 0x60u;
    static constexpr ::std::size_t kField_OnAlertResult = 0x68u;
    static constexpr ::std::size_t kField_result = 0x70u;
    static constexpr ::std::size_t kField_isShowClose = 0x74u;
    static constexpr ::std::size_t kField_closeButton = 0x78u;
    static constexpr ::std::size_t kField_contentText = 0x80u;
    static constexpr ::std::size_t kField_submitButton = 0x88u;
    static constexpr ::std::size_t kField_buttonText = 0x90u;
    static constexpr ::std::size_t kField_textRectTransform = 0x98u;
    static constexpr ::std::size_t kField_textGenerator = 0xA0u;
    static constexpr ::std::uint32_t kStatic_manager = 0x3AEF0u;
    static constexpr ::std::uint32_t kStatic_AlertHideTaskList = 0x3AEF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD32C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBD3310u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DBD0EF0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DBD1620u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DBD2700u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DBD2A70u;
    static constexpr ::std::uintptr_t kRva_OnTapClose = 0x1DBD2CE0u;
    static constexpr ::std::uintptr_t kRva_OnTapSubmit = 0x1DBD2D50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DBD2DC0u;
    static constexpr ::std::uintptr_t kRva_SetText = 0x1DBD16D0u;
    static constexpr ::std::uintptr_t kRva_PostProcessFinalLine = 0x1DBD2FA0u;
    static constexpr ::std::uintptr_t kRva_GetCharWidth_ = 0x1DBD2DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlertCompliance_TypeDefinitionIndex = 8042u;
#pragma pack(push, 1)
class AlertCompliance : public ::MiHoYo::SDK::UIElement {
public:
    using AlertResult = ::MiHoYo::SDK::AlertCompliance__AlertResult;
    using OnAlertDelegate = ::MiHoYo::SDK::AlertCompliance__OnAlertDelegate;
    using u_u_c_u_DisplayClass23_0 = ::MiHoYo::SDK::AlertCompliance__u_u_c_u_DisplayClass23_0;
    using u_u_c = ::MiHoYo::SDK::AlertCompliance__u_u_c;
    ::System::String* content; // 0x58
    ::System::String* buttonTitle; // 0x60
    ::MiHoYo::SDK::AlertCompliance__OnAlertDelegate* OnAlertResult; // 0x68
    ::MiHoYo::SDK::AlertCompliance__AlertResult result; // 0x70
    ::System::Boolean isShowClose; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::UnityEngine::UI::Button* closeButton; // 0x78
    ::UnityEngine::UI::Text* contentText; // 0x80
    ::UnityEngine::UI::Button* submitButton; // 0x88
    ::UnityEngine::UI::Text* buttonText; // 0x90
    ::UnityEngine::RectTransform* textRectTransform; // 0x98
    ::UnityEngine::TextGenerator* textGenerator; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(AlertCompliance_TypeDefinitionIndex, 0x3AEF0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet_AlertHideTaskList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(AlertCompliance_TypeDefinitionIndex, 0x3AEF8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBD3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DBD0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DBD1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AlertCompliance__OnAlertDelegate*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DBD2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::AlertCompliance__OnAlertDelegate* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::AlertCompliance__OnAlertDelegate*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DBD2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTapClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapClose { static constexpr ::std::uintptr_t rva = 0x1DBD2CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapClose"; using Fn = Fn_OnTapClose; };
    ::System::Void OnTapClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_ONTAPCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_ONTAPCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapSubmit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapSubmit { static constexpr ::std::uintptr_t rva = 0x1DBD2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapSubmit"; using Fn = Fn_OnTapSubmit; };
    ::System::Void OnTapSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_ONTAPSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_ONTAPSUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DBD2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0x1DBD16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_SETTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostProcessFinalLine = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PostProcessFinalLine { static constexpr ::std::uintptr_t rva = 0x1DBD2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostProcessFinalLine"; using Fn = Fn_PostProcessFinalLine; };
    ::System::String* PostProcessFinalLine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_POSTPROCESSFINALLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_POSTPROCESSFINALLINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCharWidth_ = ::System::Single (*)(void*, ::System::Char, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*);
    struct Hook_GetCharWidth_ { static constexpr ::std::uintptr_t rva = 0x1DBD2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharWidth"; using Fn = Fn_GetCharWidth_; };
    ::System::Single GetCharWidth_(::System::Char a1, ::UnityEngine::TextGenerationSettings a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTCOMPLIANCE_GETCHARWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Char, ::UnityEngine::TextGenerationSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTCOMPLIANCE_GETCHARWIDTH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlertCompliance) == 0xA8, "AlertCompliance size mismatch");
static_assert(offsetof(AlertCompliance, content) == 0x58, "AlertCompliance.content offset mismatch");
static_assert(offsetof(AlertCompliance, buttonTitle) == 0x60, "AlertCompliance.buttonTitle offset mismatch");
static_assert(offsetof(AlertCompliance, OnAlertResult) == 0x68, "AlertCompliance.OnAlertResult offset mismatch");
static_assert(offsetof(AlertCompliance, result) == 0x70, "AlertCompliance.result offset mismatch");
static_assert(offsetof(AlertCompliance, isShowClose) == 0x74, "AlertCompliance.isShowClose offset mismatch");
static_assert(offsetof(AlertCompliance, closeButton) == 0x78, "AlertCompliance.closeButton offset mismatch");
static_assert(offsetof(AlertCompliance, contentText) == 0x80, "AlertCompliance.contentText offset mismatch");
static_assert(offsetof(AlertCompliance, submitButton) == 0x88, "AlertCompliance.submitButton offset mismatch");
static_assert(offsetof(AlertCompliance, buttonText) == 0x90, "AlertCompliance.buttonText offset mismatch");
static_assert(offsetof(AlertCompliance, textRectTransform) == 0x98, "AlertCompliance.textRectTransform offset mismatch");
static_assert(offsetof(AlertCompliance, textGenerator) == 0xA0, "AlertCompliance.textGenerator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
