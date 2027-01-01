#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/Confirm__ConfirmResult_CB40D61C.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_CONFIRM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFCA8F0)
#define MIHOYO_SDK_UI_CONFIRM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFCA930)
#define MIHOYO_SDK_UI_CONFIRM_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFC9100)
#define MIHOYO_SDK_UI_CONFIRM_START_OFFSET UNITYSDK_OFFSET(0x1DFC97C0)
#define MIHOYO_SDK_UI_CONFIRM_SHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFC9980)
#define MIHOYO_SDK_UI_CONFIRM_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFC9FD0)
#define MIHOYO_SDK_UI_CONFIRM_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFCA450)
#define MIHOYO_SDK_UI_CONFIRM_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DFCA6C0)
#define MIHOYO_SDK_UI_CONFIRM_ONTAPCANCEL_OFFSET UNITYSDK_OFFSET(0x1DFCA780)
#define MIHOYO_SDK_UI_CONFIRM_ONTAPOK_OFFSET UNITYSDK_OFFSET(0x1DFCA7F0)
#define MIHOYO_SDK_UI_CONFIRM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DFCA860)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct Confirm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8472u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x58u;
    static constexpr ::std::size_t kField_okTitle = 0x60u;
    static constexpr ::std::size_t kField_cancelTitle = 0x68u;
    static constexpr ::std::size_t kField_OnConfirmResult = 0x70u;
    static constexpr ::std::size_t kField_result = 0x78u;
    static constexpr ::std::size_t kField_cancelButton = 0x80u;
    static constexpr ::std::size_t kField_okButton = 0x88u;
    static constexpr ::std::size_t kField_contentText = 0x90u;
    static constexpr ::std::size_t kField_okText = 0x98u;
    static constexpr ::std::size_t kField_cancelText = 0xA0u;
    static constexpr ::std::uint32_t kStatic_manager = 0x12E70u;
    static constexpr ::std::uint32_t kStatic_sm_hideTask = 0x12E78u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x12E80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFCA8F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFCA930u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFC9100u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DFC97C0u;
    static constexpr ::std::uintptr_t kRva_ShowPluginUI = 0x1DFC9980u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFC9FD0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFCA450u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DFCA6C0u;
    static constexpr ::std::uintptr_t kRva_OnTapCancel = 0x1DFCA780u;
    static constexpr ::std::uintptr_t kRva_OnTapOk = 0x1DFCA7F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DFCA860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Confirm_TypeDefinitionIndex = 8472u;
#pragma pack(push, 1)
class Confirm : public ::MiHoYo::SDK::UIElement {
public:
    using ConfirmResult = ::MiHoYo::SDK::UI::Confirm__ConfirmResult;
    using OnConfirmDelegate = ::MiHoYo::SDK::UI::Confirm__OnConfirmDelegate;
    using u_u_c_u_DisplayClass23_0 = ::MiHoYo::SDK::UI::Confirm__u_u_c_u_DisplayClass23_0;
    using u_u_c = ::MiHoYo::SDK::UI::Confirm__u_u_c;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::UI::Confirm__u_u_c_u_DisplayClass24_0;
    ::System::String* content; // 0x58
    ::System::String* okTitle; // 0x60
    ::System::String* cancelTitle; // 0x68
    ::MiHoYo::SDK::UI::Confirm__OnConfirmDelegate* OnConfirmResult; // 0x70
    ::MiHoYo::SDK::UI::Confirm__ConfirmResult result; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::UI::Button* cancelButton; // 0x80
    ::UnityEngine::UI::Button* okButton; // 0x88
    ::UnityEngine::UI::Text* contentText; // 0x90
    ::UnityEngine::UI::Text* okText; // 0x98
    ::UnityEngine::UI::Text* cancelText; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(Confirm_TypeDefinitionIndex, 0x12E70u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet_sm_hideTask() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(Confirm_TypeDefinitionIndex, 0x12E78u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UI::Confirm** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::Confirm**>(::Il2CppClass::GetStaticFieldFromIndex(Confirm_TypeDefinitionIndex, 0x12E80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFCA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFCA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFC9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DFC97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPluginUI = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::UI::Confirm__OnConfirmDelegate*, const ::MethodInfo*);
    struct Hook_ShowPluginUI { static constexpr ::std::uintptr_t rva = 0x1DFC9980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPluginUI"; using Fn = Fn_ShowPluginUI; };
    static ::System::Boolean ShowPluginUI(::System::String* a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::UI::Confirm__OnConfirmDelegate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_SHOWPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::UI::Confirm__OnConfirmDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_SHOWPLUGINUI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::UI::Confirm__OnConfirmDelegate*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFC9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::UI::Confirm__OnConfirmDelegate* a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::UI::Confirm__OnConfirmDelegate*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFCA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DFCA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    static ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_CLOSE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTapCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapCancel { static constexpr ::std::uintptr_t rva = 0x1DFCA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapCancel"; using Fn = Fn_OnTapCancel; };
    ::System::Void OnTapCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_ONTAPCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_ONTAPCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapOk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapOk { static constexpr ::std::uintptr_t rva = 0x1DFCA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapOk"; using Fn = Fn_OnTapOk; };
    ::System::Void OnTapOk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_ONTAPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_ONTAPOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DFCA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Confirm) == 0xA8, "Confirm size mismatch");
static_assert(offsetof(Confirm, content) == 0x58, "Confirm.content offset mismatch");
static_assert(offsetof(Confirm, okTitle) == 0x60, "Confirm.okTitle offset mismatch");
static_assert(offsetof(Confirm, cancelTitle) == 0x68, "Confirm.cancelTitle offset mismatch");
static_assert(offsetof(Confirm, OnConfirmResult) == 0x70, "Confirm.OnConfirmResult offset mismatch");
static_assert(offsetof(Confirm, result) == 0x78, "Confirm.result offset mismatch");
static_assert(offsetof(Confirm, cancelButton) == 0x80, "Confirm.cancelButton offset mismatch");
static_assert(offsetof(Confirm, okButton) == 0x88, "Confirm.okButton offset mismatch");
static_assert(offsetof(Confirm, contentText) == 0x90, "Confirm.contentText offset mismatch");
static_assert(offsetof(Confirm, okText) == 0x98, "Confirm.okText offset mismatch");
static_assert(offsetof(Confirm, cancelText) == 0xA0, "Confirm.cancelText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
