#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDE2BC0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDE2BD0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_GET_HIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DDDD440)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_SET_HIGHLIGHTEDOBJECT_OFFSET UNITYSDK_OFFSET(0x1DDDD450)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0x1DDE14D0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_SET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0x1DDE14E0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DDE14F0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIRE_OFFSET UNITYSDK_OFFSET(0x1DDDD1A0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIREBUTTON_OFFSET UNITYSDK_OFFSET(0x1DDE19C0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIREINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DDE1AB0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DDE1550)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIRETOGGLE_OFFSET UNITYSDK_OFFSET(0x1DDE1B90)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIRESLIDER_OFFSET UNITYSDK_OFFSET(0x1DDE1C80)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_INITDROPDOWNCONTROL_OFFSET UNITYSDK_OFFSET(0x1DDE2320)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIREDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DDE1D50)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DDE18A0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATESLIDER_OFFSET UNITYSDK_OFFSET(0x1DDE1590)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_SETHIGHLIGHTOBJECT_OFFSET UNITYSDK_OFFSET(0x1DDE0AA0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_OPENIME_OFFSET UNITYSDK_OFFSET(0x1DDE1EC0)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_TOHOYOCHANNELINPUTSCOPE_OFFSET UNITYSDK_OFFSET(0x1DDE2B60)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_ONIMEDIALOGCLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDE2B80)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_ONIMEDIALOGCOMPLETECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDE2B90)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEDROPDOWN_G_DEFOCUSED_27_0_OFFSET UNITYSDK_OFFSET(0x1DDE2B10)
#define MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEDROPDOWN_B_27_1_OFFSET UNITYSDK_OFFSET(0x1DDE2C00)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct SDKUIDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9091u;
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
    static constexpr ::std::uint32_t kStatic_dropDownControl = 0x45C00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDE2BC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDE2BD0u;
    static constexpr ::std::uintptr_t kRva_get_HighlightedObject = 0x1DDDD440u;
    static constexpr ::std::uintptr_t kRva_set_HighlightedObject = 0x1DDDD450u;
    static constexpr ::std::uintptr_t kRva_get_IsFocused = 0x1DDE14D0u;
    static constexpr ::std::uintptr_t kRva_set_IsFocused = 0x1DDE14E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DDE14F0u;
    static constexpr ::std::uintptr_t kRva_Fire = 0x1DDDD1A0u;
    static constexpr ::std::uintptr_t kRva_FireButton = 0x1DDE19C0u;
    static constexpr ::std::uintptr_t kRva_FireInputField = 0x1DDE1AB0u;
    static constexpr ::std::uintptr_t kRva_UpdateInputField = 0x1DDE1550u;
    static constexpr ::std::uintptr_t kRva_FireToggle = 0x1DDE1B90u;
    static constexpr ::std::uintptr_t kRva_FireSlider = 0x1DDE1C80u;
    static constexpr ::std::uintptr_t kRva_InitDropDownControl = 0x1DDE2320u;
    static constexpr ::std::uintptr_t kRva_FireDropdown = 0x1DDE1D50u;
    static constexpr ::std::uintptr_t kRva_UpdateDropdown = 0x1DDE18A0u;
    static constexpr ::std::uintptr_t kRva_UpdateSlider = 0x1DDE1590u;
    static constexpr ::std::uintptr_t kRva_SetHighlightObject = 0x1DDE0AA0u;
    static constexpr ::std::uintptr_t kRva_OpenIme = 0x1DDE1EC0u;
    static constexpr ::std::uintptr_t kRva_ToHoYoChannelInputScope = 0x1DDE2B60u;
    static constexpr ::std::uintptr_t kRva_OnImeDialogCloseCallback = 0x1DDE2B80u;
    static constexpr ::std::uintptr_t kRva_OnImeDialogCompleteCallback = 0x1DDE2B90u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDropdown_g_u_DeFocused_27_0 = 0x1DDE2B10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDropdown_b_u_27_1 = 0x1DDE2C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKUIDialog_TypeDefinitionIndex = 9091u;
#pragma pack(push, 1)
class SDKUIDialog : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_UpdateDropdown_g_u_DeFocused_27_0_d = ::MiHoYo::SDK::Console::SDKUIDialog__u_u_UpdateDropdown_g_u_DeFocused_27_0_d;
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
    [[nodiscard]] static ::MiHoYo::SDK::Console::SDKUIDropdownControl** StaticGet_dropDownControl() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::SDKUIDropdownControl**>(::Il2CppClass::GetStaticFieldFromIndex(SDKUIDialog_TypeDefinitionIndex, 0x45C00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDE2BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDE2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_HighlightedObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DDDD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighlightedObject"; using Fn = Fn_get_HighlightedObject; };
    ::UnityEngine::GameObject* get_HighlightedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_GET_HIGHLIGHTEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_GET_HIGHLIGHTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HighlightedObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_HighlightedObject { static constexpr ::std::uintptr_t rva = 0x1DDDD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HighlightedObject"; using Fn = Fn_set_HighlightedObject; };
    ::System::Void set_HighlightedObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_SET_HIGHLIGHTEDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_SET_HIGHLIGHTEDOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFocused { static constexpr ::std::uintptr_t rva = 0x1DDE14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFocused"; using Fn = Fn_get_IsFocused; };
    ::System::Boolean get_IsFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_GET_ISFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_GET_ISFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFocused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFocused { static constexpr ::std::uintptr_t rva = 0x1DDE14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFocused"; using Fn = Fn_set_IsFocused; };
    ::System::Void set_IsFocused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_SET_ISFOCUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_SET_ISFOCUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DDE14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Fire = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Fire { static constexpr ::std::uintptr_t rva = 0x1DDDD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fire"; using Fn = Fn_Fire; };
    ::System::Void Fire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIRE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FireButton = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FireButton { static constexpr ::std::uintptr_t rva = 0x1DDE19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireButton"; using Fn = Fn_FireButton; };
    ::System::Boolean FireButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIREBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIREBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireInputField = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FireInputField { static constexpr ::std::uintptr_t rva = 0x1DDE1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireInputField"; using Fn = Fn_FireInputField; };
    ::System::Boolean FireInputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIREINPUTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIREINPUTFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInputField = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInputField { static constexpr ::std::uintptr_t rva = 0x1DDE1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInputField"; using Fn = Fn_UpdateInputField; };
    ::System::Boolean UpdateInputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEINPUTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEINPUTFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireToggle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FireToggle { static constexpr ::std::uintptr_t rva = 0x1DDE1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireToggle"; using Fn = Fn_FireToggle; };
    ::System::Boolean FireToggle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIRETOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIRETOGGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireSlider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FireSlider { static constexpr ::std::uintptr_t rva = 0x1DDE1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireSlider"; using Fn = Fn_FireSlider; };
    ::System::Boolean FireSlider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIRESLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIRESLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InitDropDownControl = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitDropDownControl { static constexpr ::std::uintptr_t rva = 0x1DDE2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitDropDownControl"; using Fn = Fn_InitDropDownControl; };
    static ::System::Void InitDropDownControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_INITDROPDOWNCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_INITDROPDOWNCONTROL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FireDropdown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FireDropdown { static constexpr ::std::uintptr_t rva = 0x1DDE1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireDropdown"; using Fn = Fn_FireDropdown; };
    ::System::Boolean FireDropdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIREDROPDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_FIREDROPDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDropdown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDropdown { static constexpr ::std::uintptr_t rva = 0x1DDE18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDropdown"; using Fn = Fn_UpdateDropdown; };
    ::System::Boolean UpdateDropdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEDROPDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEDROPDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSlider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSlider { static constexpr ::std::uintptr_t rva = 0x1DDE1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSlider"; using Fn = Fn_UpdateSlider; };
    ::System::Boolean UpdateSlider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATESLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATESLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHighlightObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetHighlightObject { static constexpr ::std::uintptr_t rva = 0x1DDE0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighlightObject"; using Fn = Fn_SetHighlightObject; };
    ::System::Void SetHighlightObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_SETHIGHLIGHTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_SETHIGHLIGHTOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenIme = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenIme { static constexpr ::std::uintptr_t rva = 0x1DDE1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenIme"; using Fn = Fn_OpenIme; };
    ::System::Void OpenIme(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_OPENIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_OPENIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToHoYoChannelInputScope = ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryInputScope (*)(::UnityEngine::UI::InputField__ContentType, const ::MethodInfo*);
    struct Hook_ToHoYoChannelInputScope { static constexpr ::std::uintptr_t rva = 0x1DDE2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHoYoChannelInputScope"; using Fn = Fn_ToHoYoChannelInputScope; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryInputScope ToHoYoChannelInputScope(::UnityEngine::UI::InputField__ContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_TOHOYOCHANNELINPUTSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelShowTextEntryInputScope (*)(::UnityEngine::UI::InputField__ContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_TOHOYOCHANNELINPUTSCOPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnImeDialogCloseCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnImeDialogCloseCallback { static constexpr ::std::uintptr_t rva = 0x1DDE2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnImeDialogCloseCallback"; using Fn = Fn_OnImeDialogCloseCallback; };
    ::System::Void OnImeDialogCloseCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_ONIMEDIALOGCLOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_ONIMEDIALOGCLOSECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnImeDialogCompleteCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnImeDialogCompleteCallback { static constexpr ::std::uintptr_t rva = 0x1DDE2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnImeDialogCompleteCallback"; using Fn = Fn_OnImeDialogCompleteCallback; };
    ::System::Void OnImeDialogCompleteCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_ONIMEDIALOGCOMPLETECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_ONIMEDIALOGCOMPLETECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateDropdown_g_u_DeFocused_27_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateDropdown_g_u_DeFocused_27_0 { static constexpr ::std::uintptr_t rva = 0x1DDE2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateDropdown>g__DeFocused|27_0"; using Fn = Fn_m_UpdateDropdown_g_u_DeFocused_27_0; };
    ::System::Collections::IEnumerator* m_UpdateDropdown_g_u_DeFocused_27_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEDROPDOWN_G_DEFOCUSED_27_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEDROPDOWN_G_DEFOCUSED_27_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDropdown_b_u_27_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateDropdown_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0x1DDE2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateDropdown>b__27_1"; using Fn = Fn_m_UpdateDropdown_b_u_27_1; };
    ::System::Boolean m_UpdateDropdown_b_u_27_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEDROPDOWN_B_27_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDIALOG_UPDATEDROPDOWN_B_27_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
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
} // namespace MiHoYo::SDK::Console
