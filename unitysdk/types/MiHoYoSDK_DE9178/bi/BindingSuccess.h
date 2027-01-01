#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_BINDINGSUCCESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC54F0)
#define MIHOYO_SDK_UI_BINDINGSUCCESS_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFC46A0)
#define MIHOYO_SDK_UI_BINDINGSUCCESS_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DFC5330)
#define MIHOYO_SDK_UI_BINDINGSUCCESS_CONFIRMDIALOG_OFFSET UNITYSDK_OFFSET(0x1DFC5350)
#define MIHOYO_SDK_UI_BINDINGSUCCESS_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFC5370)
#define MIHOYO_SDK_UI_BINDINGSUCCESS_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFC5480)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct BindingSuccess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8456u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_titleText = 0x58u;
    static constexpr ::std::size_t kField_descText = 0x60u;
    static constexpr ::std::size_t kField_confirmBtnText = 0x68u;
    static constexpr ::std::size_t kField_closeBtn = 0x70u;
    static constexpr ::std::size_t kField_confirmBtn = 0x78u;
    static constexpr ::std::size_t kField_channelNickname = 0x80u;
    static constexpr ::std::size_t kField_hoyoNickname = 0x88u;
    static constexpr ::std::size_t kField_OnCloseBtnClicked = 0x90u;
    static constexpr ::std::size_t kField_OnConfirmBtnClicked = 0x98u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x128D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC54F0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFC46A0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DFC5330u;
    static constexpr ::std::uintptr_t kRva_ConfirmDialog = 0x1DFC5350u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFC5370u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFC5480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingSuccess_TypeDefinitionIndex = 8456u;
#pragma pack(push, 1)
class BindingSuccess : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::UI::BindingSuccess__u_u_c_u_DisplayClass19_0;
    ::UnityEngine::UI::Text* titleText; // 0x58
    ::UnityEngine::UI::Text* descText; // 0x60
    ::UnityEngine::UI::Text* confirmBtnText; // 0x68
    ::UnityEngine::UI::Button* closeBtn; // 0x70
    ::UnityEngine::UI::Button* confirmBtn; // 0x78
    ::System::String* channelNickname; // 0x80
    ::System::String* hoyoNickname; // 0x88
    ::System::Action* OnCloseBtnClicked; // 0x90
    ::System::Action* OnConfirmBtnClicked; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::BindingSuccess** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::BindingSuccess**>(::Il2CppClass::GetStaticFieldFromIndex(BindingSuccess_TypeDefinitionIndex, 0x128D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGSUCCESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGSUCCESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFC46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGSUCCESS_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGSUCCESS_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DFC5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGSUCCESS_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGSUCCESS_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfirmDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConfirmDialog { static constexpr ::std::uintptr_t rva = 0x1DFC5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmDialog"; using Fn = Fn_ConfirmDialog; };
    ::System::Void ConfirmDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGSUCCESS_CONFIRMDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGSUCCESS_CONFIRMDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFC5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGSUCCESS_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGSUCCESS_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFC5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_BINDINGSUCCESS_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_BINDINGSUCCESS_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingSuccess) == 0xA0, "BindingSuccess size mismatch");
static_assert(offsetof(BindingSuccess, titleText) == 0x58, "BindingSuccess.titleText offset mismatch");
static_assert(offsetof(BindingSuccess, descText) == 0x60, "BindingSuccess.descText offset mismatch");
static_assert(offsetof(BindingSuccess, confirmBtnText) == 0x68, "BindingSuccess.confirmBtnText offset mismatch");
static_assert(offsetof(BindingSuccess, closeBtn) == 0x70, "BindingSuccess.closeBtn offset mismatch");
static_assert(offsetof(BindingSuccess, confirmBtn) == 0x78, "BindingSuccess.confirmBtn offset mismatch");
static_assert(offsetof(BindingSuccess, channelNickname) == 0x80, "BindingSuccess.channelNickname offset mismatch");
static_assert(offsetof(BindingSuccess, hoyoNickname) == 0x88, "BindingSuccess.hoyoNickname offset mismatch");
static_assert(offsetof(BindingSuccess, OnCloseBtnClicked) == 0x90, "BindingSuccess.OnCloseBtnClicked offset mismatch");
static_assert(offsetof(BindingSuccess, OnConfirmBtnClicked) == 0x98, "BindingSuccess.OnConfirmBtnClicked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
