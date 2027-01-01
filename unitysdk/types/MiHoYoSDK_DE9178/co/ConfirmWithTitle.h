#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_CONFIRMWITHTITLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC09430)
#define MIHOYO_SDK_CONFIRMWITHTITLE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC086B0)
#define MIHOYO_SDK_CONFIRMWITHTITLE_START_OFFSET UNITYSDK_OFFSET(0x1DC08E90)
#define MIHOYO_SDK_CONFIRMWITHTITLE_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC090F0)
#define MIHOYO_SDK_CONFIRMWITHTITLE_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC09320)
#define MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCANCEL_OFFSET UNITYSDK_OFFSET(0x1DC09360)
#define MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCONFIRM_OFFSET UNITYSDK_OFFSET(0x1DC093C0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfirmWithTitle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8054u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strTitleText = 0x58u;
    static constexpr ::std::size_t kField_strContent = 0x60u;
    static constexpr ::std::size_t kField_strConfirmBtnText = 0x68u;
    static constexpr ::std::size_t kField_strCancelBtnText = 0x70u;
    static constexpr ::std::size_t kField_OnCancel = 0x78u;
    static constexpr ::std::size_t kField_OnConfirm = 0x80u;
    static constexpr ::std::size_t kField_m_bAutoHide = 0x88u;
    static constexpr ::std::size_t kField_titleText = 0x90u;
    static constexpr ::std::size_t kField_contentText = 0x98u;
    static constexpr ::std::size_t kField_cancelButton = 0xA0u;
    static constexpr ::std::size_t kField_confirmButton = 0xA8u;
    static constexpr ::std::size_t kField_cancelText = 0xB0u;
    static constexpr ::std::size_t kField_confirmText = 0xB8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x3E060u;
    static constexpr ::std::uint32_t kStatic_manager = 0x3E068u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC09430u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC086B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DC08E90u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC090F0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC09320u;
    static constexpr ::std::uintptr_t kRva_OnTapCancel = 0x1DC09360u;
    static constexpr ::std::uintptr_t kRva_OnTapConfirm = 0x1DC093C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmWithTitle_TypeDefinitionIndex = 8054u;
#pragma pack(push, 1)
class ConfirmWithTitle : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::ConfirmWithTitle__u_u_c_u_DisplayClass25_0;
    ::System::String* strTitleText; // 0x58
    ::System::String* strContent; // 0x60
    ::System::String* strConfirmBtnText; // 0x68
    ::System::String* strCancelBtnText; // 0x70
    ::System::Action* OnCancel; // 0x78
    ::System::Action* OnConfirm; // 0x80
    ::System::Boolean m_bAutoHide; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::UnityEngine::UI::Text* titleText; // 0x90
    ::UnityEngine::UI::Text* contentText; // 0x98
    ::UnityEngine::UI::Button* cancelButton; // 0xA0
    ::UnityEngine::UI::Button* confirmButton; // 0xA8
    ::UnityEngine::UI::Text* cancelText; // 0xB0
    ::UnityEngine::UI::Text* confirmText; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ConfirmWithTitle** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConfirmWithTitle**>(::Il2CppClass::GetStaticFieldFromIndex(ConfirmWithTitle_TypeDefinitionIndex, 0x3E060u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(ConfirmWithTitle_TypeDefinitionIndex, 0x3E068u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC09430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHTITLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHTITLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC086B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHTITLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHTITLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DC08E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHTITLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHTITLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, ::System::Action*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC090F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Action* a5, ::System::Action* a6, ::System::Int32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHTITLE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, ::System::Action*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHTITLE_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC09320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHTITLE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHTITLE_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTapCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapCancel { static constexpr ::std::uintptr_t rva = 0x1DC09360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapCancel"; using Fn = Fn_OnTapCancel; };
    ::System::Void OnTapCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapConfirm { static constexpr ::std::uintptr_t rva = 0x1DC093C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapConfirm"; using Fn = Fn_OnTapConfirm; };
    ::System::Void OnTapConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHTITLE_ONTAPCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmWithTitle) == 0xC0, "ConfirmWithTitle size mismatch");
static_assert(offsetof(ConfirmWithTitle, strTitleText) == 0x58, "ConfirmWithTitle.strTitleText offset mismatch");
static_assert(offsetof(ConfirmWithTitle, strContent) == 0x60, "ConfirmWithTitle.strContent offset mismatch");
static_assert(offsetof(ConfirmWithTitle, strConfirmBtnText) == 0x68, "ConfirmWithTitle.strConfirmBtnText offset mismatch");
static_assert(offsetof(ConfirmWithTitle, strCancelBtnText) == 0x70, "ConfirmWithTitle.strCancelBtnText offset mismatch");
static_assert(offsetof(ConfirmWithTitle, OnCancel) == 0x78, "ConfirmWithTitle.OnCancel offset mismatch");
static_assert(offsetof(ConfirmWithTitle, OnConfirm) == 0x80, "ConfirmWithTitle.OnConfirm offset mismatch");
static_assert(offsetof(ConfirmWithTitle, m_bAutoHide) == 0x88, "ConfirmWithTitle.m_bAutoHide offset mismatch");
static_assert(offsetof(ConfirmWithTitle, titleText) == 0x90, "ConfirmWithTitle.titleText offset mismatch");
static_assert(offsetof(ConfirmWithTitle, contentText) == 0x98, "ConfirmWithTitle.contentText offset mismatch");
static_assert(offsetof(ConfirmWithTitle, cancelButton) == 0xA0, "ConfirmWithTitle.cancelButton offset mismatch");
static_assert(offsetof(ConfirmWithTitle, confirmButton) == 0xA8, "ConfirmWithTitle.confirmButton offset mismatch");
static_assert(offsetof(ConfirmWithTitle, cancelText) == 0xB0, "ConfirmWithTitle.cancelText offset mismatch");
static_assert(offsetof(ConfirmWithTitle, confirmText) == 0xB8, "ConfirmWithTitle.confirmText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
