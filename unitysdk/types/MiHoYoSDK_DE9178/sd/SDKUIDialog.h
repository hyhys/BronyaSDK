#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_PS_SDKUIDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF4DD10)
#define MIHOYO_SDK_PS_SDKUIDIALOG_GET_HIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DF4ABA0)
#define MIHOYO_SDK_PS_SDKUIDIALOG_SET_HIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DF3C070)
#define MIHOYO_SDK_PS_SDKUIDIALOG_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0x1DF4D2A0)
#define MIHOYO_SDK_PS_SDKUIDIALOG_SET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0x1DF4D2B0)
#define MIHOYO_SDK_PS_SDKUIDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DF4D2C0)
#define MIHOYO_SDK_PS_SDKUIDIALOG_FIRE_OFFSET UNITYSDK_OFFSET(0x1DF4A750)
#define MIHOYO_SDK_PS_SDKUIDIALOG_FIREBUTTON_OFFSET UNITYSDK_OFFSET(0x1DF4D5D0)
#define MIHOYO_SDK_PS_SDKUIDIALOG_FIREINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DF4D6C0)
#define MIHOYO_SDK_PS_SDKUIDIALOG_UPDATEINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DF4D300)
#define MIHOYO_SDK_PS_SDKUIDIALOG_FIRETOGGLE_OFFSET UNITYSDK_OFFSET(0x1DF4D7A0)
#define MIHOYO_SDK_PS_SDKUIDIALOG_FIRESLIDER_OFFSET UNITYSDK_OFFSET(0x1DF4D890)
#define MIHOYO_SDK_PS_SDKUIDIALOG_UPDATESLIDER_OFFSET UNITYSDK_OFFSET(0x1DF4D340)
#define MIHOYO_SDK_PS_SDKUIDIALOG_SETHIGHLIGHTOBJECT_OFFSET UNITYSDK_OFFSET(0x1DF4C9D0)
#define MIHOYO_SDK_PS_SDKUIDIALOG_OPENIME_OFFSET UNITYSDK_OFFSET(0x1DF4D960)
#define MIHOYO_SDK_PS_SDKUIDIALOG_ONIMEDIALOGCLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF4DB10)
#define MIHOYO_SDK_PS_SDKUIDIALOG_ONIMEDIALOGCOMPLETECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DF4DC00)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct SDKUIDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9045u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFocused_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_OnCancel = 0x20u;
    static constexpr ::std::size_t kField_OnFire = 0x28u;
    static constexpr ::std::size_t kField_OnHighlightedChanged = 0x30u;
    static constexpr ::std::size_t kField_highlightedObject = 0x38u;
    static constexpr ::std::size_t kField_focusedInputField = 0x40u;
    static constexpr ::std::size_t kField_focusedSlider = 0x48u;
    static constexpr ::std::size_t kField_isImeEditing = 0x50u;
    static constexpr ::std::size_t kField_needRestore = 0x51u;
    static constexpr ::std::size_t kField_originalOutlineColor = 0x54u;
    static constexpr ::std::size_t kField_originalTextColor = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF4DD10u;
    static constexpr ::std::uintptr_t kRva_get_HighlightedObject = 0x1DF4ABA0u;
    static constexpr ::std::uintptr_t kRva_set_HighlightedObject = 0x1DF3C070u;
    static constexpr ::std::uintptr_t kRva_get_IsFocused = 0x1DF4D2A0u;
    static constexpr ::std::uintptr_t kRva_set_IsFocused = 0x1DF4D2B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DF4D2C0u;
    static constexpr ::std::uintptr_t kRva_Fire = 0x1DF4A750u;
    static constexpr ::std::uintptr_t kRva_FireButton = 0x1DF4D5D0u;
    static constexpr ::std::uintptr_t kRva_FireInputField = 0x1DF4D6C0u;
    static constexpr ::std::uintptr_t kRva_UpdateInputField = 0x1DF4D300u;
    static constexpr ::std::uintptr_t kRva_FireToggle = 0x1DF4D7A0u;
    static constexpr ::std::uintptr_t kRva_FireSlider = 0x1DF4D890u;
    static constexpr ::std::uintptr_t kRva_UpdateSlider = 0x1DF4D340u;
    static constexpr ::std::uintptr_t kRva_SetHighlightObject = 0x1DF4C9D0u;
    static constexpr ::std::uintptr_t kRva_OpenIme = 0x1DF4D960u;
    static constexpr ::std::uintptr_t kRva_OnImeDialogCloseCallback = 0x1DF4DB10u;
    static constexpr ::std::uintptr_t kRva_OnImeDialogCompleteCallback = 0x1DF4DC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKUIDialog_TypeDefinitionIndex = 9045u;
#pragma pack(push, 1)
class SDKUIDialog : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IsFocused_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::Action* OnCancel; // 0x20
    ::System::Action* OnFire; // 0x28
    ::Il2CppObject* OnHighlightedChanged; // 0x30
    ::UnityEngine::GameObject* highlightedObject; // 0x38
    ::UnityEngine::UI::InputField* focusedInputField; // 0x40
    ::UnityEngine::UI::Slider* focusedSlider; // 0x48
    ::System::Boolean isImeEditing; // 0x50
    ::System::Boolean needRestore; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::UnityEngine::Color originalOutlineColor; // 0x54
    ::UnityEngine::Color originalTextColor; // 0x64
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF4DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HighlightedObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DF4ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighlightedObject"; using Fn = Fn_get_HighlightedObject; };
    ::UnityEngine::GameObject* get_HighlightedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_GET_HIGHLIGHTEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_GET_HIGHLIGHTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HighlightedObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_HighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DF3C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HighlightedObject"; using Fn = Fn_set_HighlightedObject; };
    ::System::Void set_HighlightedObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_SET_HIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_SET_HIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFocused { static constexpr ::std::uintptr_t rva = 0x1DF4D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFocused"; using Fn = Fn_get_IsFocused; };
    ::System::Boolean get_IsFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_GET_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFocused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFocused { static constexpr ::std::uintptr_t rva = 0x1DF4D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFocused"; using Fn = Fn_set_IsFocused; };
    ::System::Void set_IsFocused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_SET_ISFOCUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_SET_ISFOCUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DF4D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Fire = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Fire { static constexpr ::std::uintptr_t rva = 0x1DF4A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fire"; using Fn = Fn_Fire; };
    ::System::Void Fire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_FIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_FIRE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FireButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FireButton { static constexpr ::std::uintptr_t rva = 0x1DF4D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireButton"; using Fn = Fn_FireButton; };
    ::System::Boolean FireButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_FIREBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_FIREBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireInputField = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FireInputField { static constexpr ::std::uintptr_t rva = 0x1DF4D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireInputField"; using Fn = Fn_FireInputField; };
    ::System::Boolean FireInputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_FIREINPUTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_FIREINPUTFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInputField = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInputField { static constexpr ::std::uintptr_t rva = 0x1DF4D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInputField"; using Fn = Fn_UpdateInputField; };
    ::System::Boolean UpdateInputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_UPDATEINPUTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_UPDATEINPUTFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireToggle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FireToggle { static constexpr ::std::uintptr_t rva = 0x1DF4D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireToggle"; using Fn = Fn_FireToggle; };
    ::System::Boolean FireToggle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_FIRETOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_FIRETOGGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireSlider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FireSlider { static constexpr ::std::uintptr_t rva = 0x1DF4D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireSlider"; using Fn = Fn_FireSlider; };
    ::System::Boolean FireSlider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_FIRESLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_FIRESLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSlider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSlider { static constexpr ::std::uintptr_t rva = 0x1DF4D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSlider"; using Fn = Fn_UpdateSlider; };
    ::System::Boolean UpdateSlider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_UPDATESLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_UPDATESLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighlightObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetHighlightObject { static constexpr ::std::uintptr_t rva = 0x1DF4C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightObject"; using Fn = Fn_SetHighlightObject; };
    ::System::Void SetHighlightObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_SETHIGHLIGHTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_SETHIGHLIGHTOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenIme = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenIme { static constexpr ::std::uintptr_t rva = 0x1DF4D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenIme"; using Fn = Fn_OpenIme; };
    ::System::Void OpenIme(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_OPENIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_OPENIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnImeDialogCloseCallback = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnImeDialogCloseCallback { static constexpr ::std::uintptr_t rva = 0x1DF4DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnImeDialogCloseCallback"; using Fn = Fn_OnImeDialogCloseCallback; };
    static ::System::Void OnImeDialogCloseCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_ONIMEDIALOGCLOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_ONIMEDIALOGCLOSECALLBACK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnImeDialogCompleteCallback = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnImeDialogCompleteCallback { static constexpr ::std::uintptr_t rva = 0x1DF4DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnImeDialogCompleteCallback"; using Fn = Fn_OnImeDialogCompleteCallback; };
    static ::System::Void OnImeDialogCompleteCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_SDKUIDIALOG_ONIMEDIALOGCOMPLETECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_SDKUIDIALOG_ONIMEDIALOGCOMPLETECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKUIDialog) == 0x78, "SDKUIDialog size mismatch");
static_assert(offsetof(SDKUIDialog, m_IsFocused_k_u_BackingField) == 0x18, "SDKUIDialog.m_IsFocused_k_u_BackingField offset mismatch");
static_assert(offsetof(SDKUIDialog, OnCancel) == 0x20, "SDKUIDialog.OnCancel offset mismatch");
static_assert(offsetof(SDKUIDialog, OnFire) == 0x28, "SDKUIDialog.OnFire offset mismatch");
static_assert(offsetof(SDKUIDialog, OnHighlightedChanged) == 0x30, "SDKUIDialog.OnHighlightedChanged offset mismatch");
static_assert(offsetof(SDKUIDialog, highlightedObject) == 0x38, "SDKUIDialog.highlightedObject offset mismatch");
static_assert(offsetof(SDKUIDialog, focusedInputField) == 0x40, "SDKUIDialog.focusedInputField offset mismatch");
static_assert(offsetof(SDKUIDialog, focusedSlider) == 0x48, "SDKUIDialog.focusedSlider offset mismatch");
static_assert(offsetof(SDKUIDialog, isImeEditing) == 0x50, "SDKUIDialog.isImeEditing offset mismatch");
static_assert(offsetof(SDKUIDialog, needRestore) == 0x51, "SDKUIDialog.needRestore offset mismatch");
static_assert(offsetof(SDKUIDialog, originalOutlineColor) == 0x54, "SDKUIDialog.originalOutlineColor offset mismatch");
static_assert(offsetof(SDKUIDialog, originalTextColor) == 0x64, "SDKUIDialog.originalTextColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
