#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDE2400)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GET_FOCUSEDDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DDE3010)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_SET_FOCUSEDDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DDE3020)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GET_ISWRAPAROUND_OFFSET UNITYSDK_OFFSET(0x1DDE3030)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_SET_ISWRAPAROUND_OFFSET UNITYSDK_OFFSET(0x1DDE3040)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GETDROPDOWNREPEATRATE_OFFSET UNITYSDK_OFFSET(0x1DDE3050)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_SCROLLTOSELECTEDITEM_OFFSET UNITYSDK_OFFSET(0x1DDE3070)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GETDROPDOWNLIST_OFFSET UNITYSDK_OFFSET(0x1DDE2DB0)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_INITIALIZEDROPDOWNITEMS_OFFSET UNITYSDK_OFFSET(0x1DDE2610)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_CHANGEDROPDOWNVALUE_OFFSET UNITYSDK_OFFSET(0x1DDE3500)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_FIREDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DDE2440)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_CLOSEDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DDE3590)
#define MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_UPDATEDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DDE2660)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct SDKUIDropdownControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9071u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dropdownScrollRect = 0x10u;
    static constexpr ::std::size_t kField_dropdownItems = 0x18u;
    static constexpr ::std::size_t kField__focusedDropdown_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_lastInputTime = 0x28u;
    static constexpr ::std::size_t kField_maxStep = 0x2Cu;
    static constexpr ::std::size_t kField_focusedDropdownValue = 0x30u;
    static constexpr ::std::size_t kField_m_IsWrapAround_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_justOpenDropDown = 0x35u;
    static constexpr ::std::size_t kField_isTransitioning = 0x36u;
    static constexpr ::std::size_t kField_lastInputDirection = 0x38u;
    static constexpr ::std::size_t kField_inputHoldTime = 0x3Cu;
    static constexpr ::std::size_t kField_step = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDE2400u;
    static constexpr ::std::uintptr_t kRva_get_focusedDropdown = 0x1DDE3010u;
    static constexpr ::std::uintptr_t kRva_set_focusedDropdown = 0x1DDE3020u;
    static constexpr ::std::uintptr_t kRva_get_IsWrapAround = 0x1DDE3030u;
    static constexpr ::std::uintptr_t kRva_set_IsWrapAround = 0x1DDE3040u;
    static constexpr ::std::uintptr_t kRva_GetDropdownRepeatRate = 0x1DDE3050u;
    static constexpr ::std::uintptr_t kRva_ScrollToSelectedItem = 0x1DDE3070u;
    static constexpr ::std::uintptr_t kRva_GetDropDownList = 0x1DDE2DB0u;
    static constexpr ::std::uintptr_t kRva_InitializeDropdownItems = 0x1DDE2610u;
    static constexpr ::std::uintptr_t kRva_ChangeDropdownValue = 0x1DDE3500u;
    static constexpr ::std::uintptr_t kRva_FireDropdown = 0x1DDE2440u;
    static constexpr ::std::uintptr_t kRva_CloseDropdown = 0x1DDE3590u;
    static constexpr ::std::uintptr_t kRva_UpdateDropdown = 0x1DDE2660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKUIDropdownControl_TypeDefinitionIndex = 9071u;
#pragma pack(push, 1)
class SDKUIDropdownControl : public ::Il2CppObject {
public:
    using m_InitializeDropdownItems_d_u_25 = ::MiHoYo::SDK::Console::SDKUIDropdownControl__m_InitializeDropdownItems_d_u_25;
    ::UnityEngine::UI::ScrollRect* dropdownScrollRect; // 0x10
    ::Il2CppList<::UnityEngine::UI::Toggle*>* dropdownItems; // 0x18
    ::UnityEngine::UI::Dropdown* _focusedDropdown_k_u_BackingField; // 0x20
    ::System::Single lastInputTime; // 0x28
    ::System::Int32 maxStep; // 0x2C
    ::System::Int32 focusedDropdownValue; // 0x30
    ::System::Boolean m_IsWrapAround_k_u_BackingField; // 0x34
    ::System::Boolean justOpenDropDown; // 0x35
    ::System::Boolean isTransitioning; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::Int32 lastInputDirection; // 0x38
    ::System::Single inputHoldTime; // 0x3C
    ::System::Int32 step; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDE2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_focusedDropdown = ::UnityEngine::UI::Dropdown* (*)(void*, const ::MethodInfo*);
    struct Hook_get_focusedDropdown { static constexpr ::std::uintptr_t rva = 0x1DDE3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_focusedDropdown"; using Fn = Fn_get_focusedDropdown; };
    ::UnityEngine::UI::Dropdown* get_focusedDropdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GET_FOCUSEDDROPDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Dropdown* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GET_FOCUSEDDROPDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_focusedDropdown = ::System::Void (*)(void*, ::UnityEngine::UI::Dropdown*, const ::MethodInfo*);
    struct Hook_set_focusedDropdown { static constexpr ::std::uintptr_t rva = 0x1DDE3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_focusedDropdown"; using Fn = Fn_set_focusedDropdown; };
    ::System::Void set_focusedDropdown(::UnityEngine::UI::Dropdown* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_SET_FOCUSEDDROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Dropdown*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_SET_FOCUSEDDROPDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWrapAround = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWrapAround { static constexpr ::std::uintptr_t rva = 0x1DDE3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWrapAround"; using Fn = Fn_get_IsWrapAround; };
    ::System::Boolean get_IsWrapAround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GET_ISWRAPAROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GET_ISWRAPAROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWrapAround = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWrapAround { static constexpr ::std::uintptr_t rva = 0x1DDE3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWrapAround"; using Fn = Fn_set_IsWrapAround; };
    ::System::Void set_IsWrapAround(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_SET_ISWRAPAROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_SET_ISWRAPAROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDropdownRepeatRate = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GetDropdownRepeatRate { static constexpr ::std::uintptr_t rva = 0x1DDE3050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDropdownRepeatRate"; using Fn = Fn_GetDropdownRepeatRate; };
    static ::System::Single GetDropdownRepeatRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GETDROPDOWNREPEATRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GETDROPDOWNREPEATRATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ScrollToSelectedItem = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ScrollToSelectedItem { static constexpr ::std::uintptr_t rva = 0x1DDE3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScrollToSelectedItem"; using Fn = Fn_ScrollToSelectedItem; };
    ::System::Void ScrollToSelectedItem(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_SCROLLTOSELECTEDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_SCROLLTOSELECTEDITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDropDownList = ::UnityEngine::GameObject* (*)(::UnityEngine::UI::Dropdown*, const ::MethodInfo*);
    struct Hook_GetDropDownList { static constexpr ::std::uintptr_t rva = 0x1DDE2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDropDownList"; using Fn = Fn_GetDropDownList; };
    static ::UnityEngine::GameObject* GetDropDownList(::UnityEngine::UI::Dropdown* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GETDROPDOWNLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::UI::Dropdown*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_GETDROPDOWNLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitializeDropdownItems = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeDropdownItems { static constexpr ::std::uintptr_t rva = 0x1DDE2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeDropdownItems"; using Fn = Fn_InitializeDropdownItems; };
    ::System::Collections::IEnumerator* InitializeDropdownItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_INITIALIZEDROPDOWNITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_INITIALIZEDROPDOWNITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeDropdownValue = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ChangeDropdownValue { static constexpr ::std::uintptr_t rva = 0x1DDE3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeDropdownValue"; using Fn = Fn_ChangeDropdownValue; };
    ::System::Void ChangeDropdownValue(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_CHANGEDROPDOWNVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_CHANGEDROPDOWNVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FireDropdown = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FireDropdown { static constexpr ::std::uintptr_t rva = 0x1DDE2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireDropdown"; using Fn = Fn_FireDropdown; };
    ::System::Boolean FireDropdown(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_FIREDROPDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_FIREDROPDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseDropdown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CloseDropdown { static constexpr ::std::uintptr_t rva = 0x1DDE3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseDropdown"; using Fn = Fn_CloseDropdown; };
    ::System::Void CloseDropdown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_CLOSEDROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_CLOSEDROPDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateDropdown = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_UpdateDropdown { static constexpr ::std::uintptr_t rva = 0x1DDE2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDropdown"; using Fn = Fn_UpdateDropdown; };
    ::System::Boolean UpdateDropdown(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_UPDATEDROPDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIDROPDOWNCONTROL_UPDATEDROPDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKUIDropdownControl) == 0x48, "SDKUIDropdownControl size mismatch");
static_assert(offsetof(SDKUIDropdownControl, dropdownScrollRect) == 0x10, "SDKUIDropdownControl.dropdownScrollRect offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, dropdownItems) == 0x18, "SDKUIDropdownControl.dropdownItems offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, _focusedDropdown_k_u_BackingField) == 0x20, "SDKUIDropdownControl._focusedDropdown_k_u_BackingField offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, lastInputTime) == 0x28, "SDKUIDropdownControl.lastInputTime offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, maxStep) == 0x2C, "SDKUIDropdownControl.maxStep offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, focusedDropdownValue) == 0x30, "SDKUIDropdownControl.focusedDropdownValue offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, m_IsWrapAround_k_u_BackingField) == 0x34, "SDKUIDropdownControl.m_IsWrapAround_k_u_BackingField offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, justOpenDropDown) == 0x35, "SDKUIDropdownControl.justOpenDropDown offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, isTransitioning) == 0x36, "SDKUIDropdownControl.isTransitioning offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, lastInputDirection) == 0x38, "SDKUIDropdownControl.lastInputDirection offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, inputHoldTime) == 0x3C, "SDKUIDropdownControl.inputHoldTime offset mismatch");
static_assert(offsetof(SDKUIDropdownControl, step) == 0x40, "SDKUIDropdownControl.step offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
