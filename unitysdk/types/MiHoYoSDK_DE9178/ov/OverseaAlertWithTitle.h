#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD55820)
#define MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD54F50)
#define MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD55630)
#define MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD557A0)
#define MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_CONFIRM_OFFSET UNITYSDK_OFFSET(0x1DD557C0)
#define MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD55800)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaAlertWithTitle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9435u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x58u;
    static constexpr ::std::size_t kField_content = 0x60u;
    static constexpr ::std::size_t kField_confirmBtn = 0x68u;
    static constexpr ::std::size_t kField_confirmBtnText = 0x70u;
    static constexpr ::std::size_t kField_OnConfirm = 0x78u;
    static constexpr ::std::size_t kField_titleText = 0x80u;
    static constexpr ::std::size_t kField_contentText = 0x88u;
    static constexpr ::std::size_t kField_confirmTitle = 0x90u;
    static constexpr ::std::size_t kField_cancelTitle = 0x98u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x23C40u;
    static constexpr ::std::uint32_t kStatic_manager = 0x23C48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD55820u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD54F50u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD55630u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD557A0u;
    static constexpr ::std::uintptr_t kRva_Confirm = 0x1DD557C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD55800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaAlertWithTitle_TypeDefinitionIndex = 9435u;
#pragma pack(push, 1)
class OverseaAlertWithTitle : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::Win::OverseaAlertWithTitle__u_u_c_u_DisplayClass17_0;
    ::UnityEngine::UI::Text* title; // 0x58
    ::UnityEngine::UI::Text* content; // 0x60
    ::UnityEngine::UI::Button* confirmBtn; // 0x68
    ::UnityEngine::UI::Text* confirmBtnText; // 0x70
    ::System::Action* OnConfirm; // 0x78
    ::System::String* titleText; // 0x80
    ::System::String* contentText; // 0x88
    ::System::String* confirmTitle; // 0x90
    ::System::String* cancelTitle; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OverseaAlertWithTitle** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OverseaAlertWithTitle**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaAlertWithTitle_TypeDefinitionIndex, 0x23C40u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaAlertWithTitle_TypeDefinitionIndex, 0x23C48u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD55820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD54F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD55630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD557A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Confirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Confirm { static constexpr ::std::uintptr_t rva = 0x1DD557C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Confirm"; using Fn = Fn_Confirm; };
    ::System::Void Confirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_CONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_CONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD55800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAALERTWITHTITLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaAlertWithTitle) == 0xA0, "OverseaAlertWithTitle size mismatch");
static_assert(offsetof(OverseaAlertWithTitle, title) == 0x58, "OverseaAlertWithTitle.title offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle, content) == 0x60, "OverseaAlertWithTitle.content offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle, confirmBtn) == 0x68, "OverseaAlertWithTitle.confirmBtn offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle, confirmBtnText) == 0x70, "OverseaAlertWithTitle.confirmBtnText offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle, OnConfirm) == 0x78, "OverseaAlertWithTitle.OnConfirm offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle, titleText) == 0x80, "OverseaAlertWithTitle.titleText offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle, contentText) == 0x88, "OverseaAlertWithTitle.contentText offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle, confirmTitle) == 0x90, "OverseaAlertWithTitle.confirmTitle offset mismatch");
static_assert(offsetof(OverseaAlertWithTitle, cancelTitle) == 0x98, "OverseaAlertWithTitle.cancelTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
