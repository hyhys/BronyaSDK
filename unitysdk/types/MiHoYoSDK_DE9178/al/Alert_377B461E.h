#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/al/Alert__AlertResult_DE08D334.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_ALERT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC4250)
#define MIHOYO_SDK_UI_ALERT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFC42A0)
#define MIHOYO_SDK_UI_ALERT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFC2C10)
#define MIHOYO_SDK_UI_ALERT_START_OFFSET UNITYSDK_OFFSET(0x1DFC31E0)
#define MIHOYO_SDK_UI_ALERT_SHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFC3310)
#define MIHOYO_SDK_UI_ALERT_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFC3960)
#define MIHOYO_SDK_UI_ALERT_HIDEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFC3DD0)
#define MIHOYO_SDK_UI_ALERT_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFC3ED0)
#define MIHOYO_SDK_UI_ALERT_ONTAPCLOSE_OFFSET UNITYSDK_OFFSET(0x1DFC4140)
#define MIHOYO_SDK_UI_ALERT_ONTAPSUBMIT_OFFSET UNITYSDK_OFFSET(0x1DFC41B0)
#define MIHOYO_SDK_UI_ALERT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DFC4220)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct Alert_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8466u;
    static constexpr ::std::size_t kSize = 0x98u;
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
    static constexpr ::std::uint32_t kStatic_AlertHideTaskList = 0x12820u;
    static constexpr ::std::uint32_t kStatic_manager = 0x12828u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC4250u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFC42A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFC2C10u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DFC31E0u;
    static constexpr ::std::uintptr_t kRva_ShowPluginUI = 0x1DFC3310u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFC3960u;
    static constexpr ::std::uintptr_t kRva_HidePluginUI = 0x1DFC3DD0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFC3ED0u;
    static constexpr ::std::uintptr_t kRva_OnTapClose = 0x1DFC4140u;
    static constexpr ::std::uintptr_t kRva_OnTapSubmit = 0x1DFC41B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DFC4220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Alert_TypeDefinitionIndex = 8466u;
#pragma pack(push, 1)
class Alert : public ::MiHoYo::SDK::UIElement {
public:
    using AlertResult = ::MiHoYo::SDK::UI::Alert__AlertResult;
    using OnAlertDelegate = ::MiHoYo::SDK::UI::Alert__OnAlertDelegate;
    using u_u_c_u_DisplayClass20_0 = ::MiHoYo::SDK::UI::Alert__u_u_c_u_DisplayClass20_0;
    using u_u_c = ::MiHoYo::SDK::UI::Alert__u_u_c;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::UI::Alert__u_u_c_u_DisplayClass21_0;
    ::System::String* content; // 0x58
    ::System::String* buttonTitle; // 0x60
    ::MiHoYo::SDK::UI::Alert__OnAlertDelegate* OnAlertResult; // 0x68
    ::MiHoYo::SDK::UI::Alert__AlertResult result; // 0x70
    ::System::Boolean isShowClose; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::UnityEngine::UI::Button* closeButton; // 0x78
    ::UnityEngine::UI::Text* contentText; // 0x80
    ::UnityEngine::UI::Button* submitButton; // 0x88
    ::UnityEngine::UI::Text* buttonText; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet_AlertHideTaskList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(Alert_TypeDefinitionIndex, 0x12820u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(Alert_TypeDefinitionIndex, 0x12828u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFC42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFC2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DFC31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPluginUI = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::UI::Alert__OnAlertDelegate*, const ::MethodInfo*);
    struct Hook_ShowPluginUI { static constexpr ::std::uintptr_t rva = 0x1DFC3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPluginUI"; using Fn = Fn_ShowPluginUI; };
    static ::System::Boolean ShowPluginUI(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::MiHoYo::SDK::UI::Alert__OnAlertDelegate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_SHOWPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::UI::Alert__OnAlertDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_SHOWPLUGINUI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::UI::Alert__OnAlertDelegate*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFC3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::MiHoYo::SDK::UI::Alert__OnAlertDelegate* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::MiHoYo::SDK::UI::Alert__OnAlertDelegate*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HidePluginUI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HidePluginUI { static constexpr ::std::uintptr_t rva = 0x1DFC3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePluginUI"; using Fn = Fn_HidePluginUI; };
    static ::System::Boolean HidePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_HIDEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_HIDEPLUGINUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFC3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTapClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapClose { static constexpr ::std::uintptr_t rva = 0x1DFC4140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapClose"; using Fn = Fn_OnTapClose; };
    ::System::Void OnTapClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_ONTAPCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_ONTAPCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapSubmit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapSubmit { static constexpr ::std::uintptr_t rva = 0x1DFC41B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapSubmit"; using Fn = Fn_OnTapSubmit; };
    ::System::Void OnTapSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_ONTAPSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_ONTAPSUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DFC4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Alert) == 0x98, "Alert size mismatch");
static_assert(offsetof(Alert, content) == 0x58, "Alert.content offset mismatch");
static_assert(offsetof(Alert, buttonTitle) == 0x60, "Alert.buttonTitle offset mismatch");
static_assert(offsetof(Alert, OnAlertResult) == 0x68, "Alert.OnAlertResult offset mismatch");
static_assert(offsetof(Alert, result) == 0x70, "Alert.result offset mismatch");
static_assert(offsetof(Alert, isShowClose) == 0x74, "Alert.isShowClose offset mismatch");
static_assert(offsetof(Alert, closeButton) == 0x78, "Alert.closeButton offset mismatch");
static_assert(offsetof(Alert, contentText) == 0x80, "Alert.contentText offset mismatch");
static_assert(offsetof(Alert, submitButton) == 0x88, "Alert.submitButton offset mismatch");
static_assert(offsetof(Alert, buttonText) == 0x90, "Alert.buttonText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
