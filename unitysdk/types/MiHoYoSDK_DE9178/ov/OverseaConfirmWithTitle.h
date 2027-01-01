#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD56630)
#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD558A0)
#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD4EFF0)
#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_SETCONTENT_OFFSET UNITYSDK_OFFSET(0x1DD562C0)
#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD50010)
#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_CONFIRM_OFFSET UNITYSDK_OFFSET(0x1DD565A0)
#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_CANCEL_OFFSET UNITYSDK_OFFSET(0x1DD565C0)
#define MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD56610)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaConfirmWithTitle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9437u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x58u;
    static constexpr ::std::size_t kField_content = 0x60u;
    static constexpr ::std::size_t kField_cancelBtn = 0x68u;
    static constexpr ::std::size_t kField_confirmBtn = 0x70u;
    static constexpr ::std::size_t kField_confirmBtnText = 0x78u;
    static constexpr ::std::size_t kField_cancelBtnText = 0x80u;
    static constexpr ::std::size_t kField_OnCancel = 0x88u;
    static constexpr ::std::size_t kField_OnConfirm = 0x90u;
    static constexpr ::std::size_t kField_titleText = 0x98u;
    static constexpr ::std::size_t kField_contentText = 0xA0u;
    static constexpr ::std::size_t kField_confirmTitle = 0xA8u;
    static constexpr ::std::size_t kField_cancelTitle = 0xB0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x23770u;
    static constexpr ::std::uint32_t kStatic_manager = 0x23778u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD56630u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD558A0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD4EFF0u;
    static constexpr ::std::uintptr_t kRva_SetContent = 0x1DD562C0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD50010u;
    static constexpr ::std::uintptr_t kRva_Confirm = 0x1DD565A0u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0x1DD565C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD56610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaConfirmWithTitle_TypeDefinitionIndex = 9437u;
#pragma pack(push, 1)
class OverseaConfirmWithTitle : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::Win::OverseaConfirmWithTitle__u_u_c_u_DisplayClass22_0;
    ::UnityEngine::UI::Text* title; // 0x58
    ::UnityEngine::UI::Text* content; // 0x60
    ::UnityEngine::UI::Button* cancelBtn; // 0x68
    ::UnityEngine::UI::Button* confirmBtn; // 0x70
    ::UnityEngine::UI::Text* confirmBtnText; // 0x78
    ::UnityEngine::UI::Text* cancelBtnText; // 0x80
    ::System::Action* OnCancel; // 0x88
    ::System::Action* OnConfirm; // 0x90
    ::System::String* titleText; // 0x98
    ::System::String* contentText; // 0xA0
    ::System::String* confirmTitle; // 0xA8
    ::System::String* cancelTitle; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OverseaConfirmWithTitle** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OverseaConfirmWithTitle**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaConfirmWithTitle_TypeDefinitionIndex, 0x23770u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaConfirmWithTitle_TypeDefinitionIndex, 0x23778u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD56630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD558A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD4EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetContent = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetContent { static constexpr ::std::uintptr_t rva = 0x1DD562C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContent"; using Fn = Fn_SetContent; };
    static ::System::Void SetContent(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_SETCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_SETCONTENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD50010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Confirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Confirm { static constexpr ::std::uintptr_t rva = 0x1DD565A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Confirm"; using Fn = Fn_Confirm; };
    ::System::Void Confirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_CONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_CONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0x1DD565C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD56610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEACONFIRMWITHTITLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaConfirmWithTitle) == 0xB8, "OverseaConfirmWithTitle size mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, title) == 0x58, "OverseaConfirmWithTitle.title offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, content) == 0x60, "OverseaConfirmWithTitle.content offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, cancelBtn) == 0x68, "OverseaConfirmWithTitle.cancelBtn offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, confirmBtn) == 0x70, "OverseaConfirmWithTitle.confirmBtn offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, confirmBtnText) == 0x78, "OverseaConfirmWithTitle.confirmBtnText offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, cancelBtnText) == 0x80, "OverseaConfirmWithTitle.cancelBtnText offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, OnCancel) == 0x88, "OverseaConfirmWithTitle.OnCancel offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, OnConfirm) == 0x90, "OverseaConfirmWithTitle.OnConfirm offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, titleText) == 0x98, "OverseaConfirmWithTitle.titleText offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, contentText) == 0xA0, "OverseaConfirmWithTitle.contentText offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, confirmTitle) == 0xA8, "OverseaConfirmWithTitle.confirmTitle offset mismatch");
static_assert(offsetof(OverseaConfirmWithTitle, cancelTitle) == 0xB0, "OverseaConfirmWithTitle.cancelTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
