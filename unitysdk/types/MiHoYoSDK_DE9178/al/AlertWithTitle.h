#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_ALERTWITHTITLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD3F30)
#define MIHOYO_SDK_ALERTWITHTITLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DBD3580)
#define MIHOYO_SDK_ALERTWITHTITLE_START_OFFSET UNITYSDK_OFFSET(0x1DBD3AC0)
#define MIHOYO_SDK_ALERTWITHTITLE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DBD3C80)
#define MIHOYO_SDK_ALERTWITHTITLE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DBD3E90)
#define MIHOYO_SDK_ALERTWITHTITLE_ONTAPCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DBD3ED0)

namespace MiHoYo::SDK {
namespace offsets {
struct AlertWithTitle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8047u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strTitleText = 0x58u;
    static constexpr ::std::size_t kField_strContent = 0x60u;
    static constexpr ::std::size_t kField_strConfirmBtnText = 0x68u;
    static constexpr ::std::size_t kField_OnConfirm = 0x70u;
    static constexpr ::std::size_t kField_m_bAutoHide = 0x78u;
    static constexpr ::std::size_t kField_titleText = 0x80u;
    static constexpr ::std::size_t kField_contentText = 0x88u;
    static constexpr ::std::size_t kField_confirmButton = 0x90u;
    static constexpr ::std::size_t kField_confirmText = 0x98u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x3B190u;
    static constexpr ::std::uint32_t kStatic_manager = 0x3B198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD3F30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DBD3580u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DBD3AC0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DBD3C80u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DBD3E90u;
    static constexpr ::std::uintptr_t kRva_OnTapConfirm = 0x1DBD3ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlertWithTitle_TypeDefinitionIndex = 8047u;
#pragma pack(push, 1)
class AlertWithTitle : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::AlertWithTitle__u_u_c_u_DisplayClass19_0;
    ::System::String* strTitleText; // 0x58
    ::System::String* strContent; // 0x60
    ::System::String* strConfirmBtnText; // 0x68
    ::System::Action* OnConfirm; // 0x70
    ::System::Boolean m_bAutoHide; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::UnityEngine::UI::Text* titleText; // 0x80
    ::UnityEngine::UI::Text* contentText; // 0x88
    ::UnityEngine::UI::Button* confirmButton; // 0x90
    ::UnityEngine::UI::Text* confirmText; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::AlertWithTitle** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AlertWithTitle**>(::Il2CppClass::GetStaticFieldFromIndex(AlertWithTitle_TypeDefinitionIndex, 0x3B190u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(AlertWithTitle_TypeDefinitionIndex, 0x3B198u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTWITHTITLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTWITHTITLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DBD3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTWITHTITLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTWITHTITLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DBD3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTWITHTITLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTWITHTITLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Action*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DBD3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Action* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTWITHTITLE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Action*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTWITHTITLE_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DBD3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTWITHTITLE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTWITHTITLE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTapConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapConfirm { static constexpr ::std::uintptr_t rva = 0x1DBD3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapConfirm"; using Fn = Fn_OnTapConfirm; };
    ::System::Void OnTapConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ALERTWITHTITLE_ONTAPCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ALERTWITHTITLE_ONTAPCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlertWithTitle) == 0xA0, "AlertWithTitle size mismatch");
static_assert(offsetof(AlertWithTitle, strTitleText) == 0x58, "AlertWithTitle.strTitleText offset mismatch");
static_assert(offsetof(AlertWithTitle, strContent) == 0x60, "AlertWithTitle.strContent offset mismatch");
static_assert(offsetof(AlertWithTitle, strConfirmBtnText) == 0x68, "AlertWithTitle.strConfirmBtnText offset mismatch");
static_assert(offsetof(AlertWithTitle, OnConfirm) == 0x70, "AlertWithTitle.OnConfirm offset mismatch");
static_assert(offsetof(AlertWithTitle, m_bAutoHide) == 0x78, "AlertWithTitle.m_bAutoHide offset mismatch");
static_assert(offsetof(AlertWithTitle, titleText) == 0x80, "AlertWithTitle.titleText offset mismatch");
static_assert(offsetof(AlertWithTitle, contentText) == 0x88, "AlertWithTitle.contentText offset mismatch");
static_assert(offsetof(AlertWithTitle, confirmButton) == 0x90, "AlertWithTitle.confirmButton offset mismatch");
static_assert(offsetof(AlertWithTitle, confirmText) == 0x98, "AlertWithTitle.confirmText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
