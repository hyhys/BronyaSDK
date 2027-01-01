#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_DATEPICKER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCE6850)
#define MIHOYO_SDK_WIN_DATEPICKER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCE4A00)
#define MIHOYO_SDK_WIN_DATEPICKER_ONNOTICEEXPANDDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DCE6140)
#define MIHOYO_SDK_WIN_DATEPICKER_ONCOLLAPSELIST_OFFSET UNITYSDK_OFFSET(0x1DCE62B0)
#define MIHOYO_SDK_WIN_DATEPICKER_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DCE5C20)
#define MIHOYO_SDK_WIN_DATEPICKER_UPDATEPICKER_OFFSET UNITYSDK_OFFSET(0x1DCE5B80)
#define MIHOYO_SDK_WIN_DATEPICKER_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCE6300)
#define MIHOYO_SDK_WIN_DATEPICKER_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCE64D0)
#define MIHOYO_SDK_WIN_DATEPICKER_CONFIRM_OFFSET UNITYSDK_OFFSET(0x1DCE64F0)
#define MIHOYO_SDK_WIN_DATEPICKER_CHECKINPUTVALID_OFFSET UNITYSDK_OFFSET(0x1DCE6190)
#define MIHOYO_SDK_WIN_DATEPICKER_CHECKINPUTVALID_OFFSET_2 UNITYSDK_OFFSET(0x1DCE6740)
#define MIHOYO_SDK_WIN_DATEPICKER_BACK_OFFSET UNITYSDK_OFFSET(0x1DCE67E0)
#define MIHOYO_SDK_WIN_DATEPICKER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCE6830)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct DatePicker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9415u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_title = 0x58u;
    static constexpr ::std::size_t kField_hint = 0x60u;
    static constexpr ::std::size_t kField_monthPickerText = 0x68u;
    static constexpr ::std::size_t kField_yearPickerText = 0x70u;
    static constexpr ::std::size_t kField_monthPicker = 0x78u;
    static constexpr ::std::size_t kField_yearPicker = 0x80u;
    static constexpr ::std::size_t kField_upArrow = 0x88u;
    static constexpr ::std::size_t kField_downArrow = 0x90u;
    static constexpr ::std::size_t kField_monthPickerPlaceHolderText = 0x98u;
    static constexpr ::std::size_t kField_yearPickerInputText = 0xA0u;
    static constexpr ::std::size_t kField_yearPickerPlaceHolderText = 0xA8u;
    static constexpr ::std::size_t kField_backBtn = 0xB0u;
    static constexpr ::std::size_t kField_confirmBtn = 0xB8u;
    static constexpr ::std::size_t kField_confirmBtnText = 0xC0u;
    static constexpr ::std::size_t kField_OnConfirm = 0xC8u;
    static constexpr ::std::size_t kField_OnBack = 0xD0u;
    static constexpr ::std::uint32_t kStatic_manager = 0x1DBB0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1DBB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCE6850u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCE4A00u;
    static constexpr ::std::uintptr_t kRva_OnNoticeExpandDropdown = 0x1DCE6140u;
    static constexpr ::std::uintptr_t kRva_OnCollapseList = 0x1DCE62B0u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DCE5C20u;
    static constexpr ::std::uintptr_t kRva_UpdatePicker = 0x1DCE5B80u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCE6300u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCE64D0u;
    static constexpr ::std::uintptr_t kRva_Confirm = 0x1DCE64F0u;
    static constexpr ::std::uintptr_t kRva_CheckInputValid = 0x1DCE6190u;
    static constexpr ::std::uintptr_t kRva_CheckInputValid_2 = 0x1DCE6740u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DCE67E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCE6830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DatePicker_TypeDefinitionIndex = 9415u;
#pragma pack(push, 1)
class DatePicker : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::DatePicker__u_u_c;
    ::UnityEngine::UI::Text* title; // 0x58
    ::UnityEngine::UI::Text* hint; // 0x60
    ::UnityEngine::UI::Text* monthPickerText; // 0x68
    ::UnityEngine::UI::Text* yearPickerText; // 0x70
    ::UnityEngine::UI::Dropdown* monthPicker; // 0x78
    ::UnityEngine::UI::InputField* yearPicker; // 0x80
    ::UnityEngine::GameObject* upArrow; // 0x88
    ::UnityEngine::GameObject* downArrow; // 0x90
    ::UnityEngine::UI::Text* monthPickerPlaceHolderText; // 0x98
    ::UnityEngine::UI::Text* yearPickerInputText; // 0xA0
    ::UnityEngine::UI::Text* yearPickerPlaceHolderText; // 0xA8
    ::UnityEngine::UI::Button* backBtn; // 0xB0
    ::UnityEngine::UI::Button* confirmBtn; // 0xB8
    ::UnityEngine::UI::Text* confirmBtnText; // 0xC0
    ::Il2CppObject* OnConfirm; // 0xC8
    ::System::Action* OnBack; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(DatePicker_TypeDefinitionIndex, 0x1DBB0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::DatePicker** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::DatePicker**>(::Il2CppClass::GetStaticFieldFromIndex(DatePicker_TypeDefinitionIndex, 0x1DBB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCE6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCE4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNoticeExpandDropdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNoticeExpandDropdown { static constexpr ::std::uintptr_t rva = 0x1DCE6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNoticeExpandDropdown"; using Fn = Fn_OnNoticeExpandDropdown; };
    ::System::Void OnNoticeExpandDropdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_ONNOTICEEXPANDDROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_ONNOTICEEXPANDDROPDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollapseList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollapseList { static constexpr ::std::uintptr_t rva = 0x1DCE62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollapseList"; using Fn = Fn_OnCollapseList; };
    ::System::Void OnCollapseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_ONCOLLAPSELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_ONCOLLAPSELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DCE5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePicker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePicker { static constexpr ::std::uintptr_t rva = 0x1DCE5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePicker"; using Fn = Fn_UpdatePicker; };
    ::System::Void UpdatePicker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_UPDATEPICKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_UPDATEPICKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCE6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCE64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Confirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Confirm { static constexpr ::std::uintptr_t rva = 0x1DCE64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Confirm"; using Fn = Fn_Confirm; };
    ::System::Void Confirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_CONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_CONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckInputValid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckInputValid { static constexpr ::std::uintptr_t rva = 0x1DCE6190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInputValid"; using Fn = Fn_CheckInputValid; };
    ::System::Void CheckInputValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_CHECKINPUTVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_CHECKINPUTVALID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckInputValid_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CheckInputValid_2 { static constexpr ::std::uintptr_t rva = 0x1DCE6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInputValid"; using Fn = Fn_CheckInputValid_2; };
    ::System::Void CheckInputValid_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_CHECKINPUTVALID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_CHECKINPUTVALID_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DCE67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCE6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DatePicker) == 0xD8, "DatePicker size mismatch");
static_assert(offsetof(DatePicker, title) == 0x58, "DatePicker.title offset mismatch");
static_assert(offsetof(DatePicker, hint) == 0x60, "DatePicker.hint offset mismatch");
static_assert(offsetof(DatePicker, monthPickerText) == 0x68, "DatePicker.monthPickerText offset mismatch");
static_assert(offsetof(DatePicker, yearPickerText) == 0x70, "DatePicker.yearPickerText offset mismatch");
static_assert(offsetof(DatePicker, monthPicker) == 0x78, "DatePicker.monthPicker offset mismatch");
static_assert(offsetof(DatePicker, yearPicker) == 0x80, "DatePicker.yearPicker offset mismatch");
static_assert(offsetof(DatePicker, upArrow) == 0x88, "DatePicker.upArrow offset mismatch");
static_assert(offsetof(DatePicker, downArrow) == 0x90, "DatePicker.downArrow offset mismatch");
static_assert(offsetof(DatePicker, monthPickerPlaceHolderText) == 0x98, "DatePicker.monthPickerPlaceHolderText offset mismatch");
static_assert(offsetof(DatePicker, yearPickerInputText) == 0xA0, "DatePicker.yearPickerInputText offset mismatch");
static_assert(offsetof(DatePicker, yearPickerPlaceHolderText) == 0xA8, "DatePicker.yearPickerPlaceHolderText offset mismatch");
static_assert(offsetof(DatePicker, backBtn) == 0xB0, "DatePicker.backBtn offset mismatch");
static_assert(offsetof(DatePicker, confirmBtn) == 0xB8, "DatePicker.confirmBtn offset mismatch");
static_assert(offsetof(DatePicker, confirmBtnText) == 0xC0, "DatePicker.confirmBtnText offset mismatch");
static_assert(offsetof(DatePicker, OnConfirm) == 0xC8, "DatePicker.OnConfirm offset mismatch");
static_assert(offsetof(DatePicker, OnBack) == 0xD0, "DatePicker.OnBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
