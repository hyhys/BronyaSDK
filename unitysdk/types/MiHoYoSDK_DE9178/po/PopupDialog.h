#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/po/PopupDialog__SelectedResult.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_POPUPDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF7B4D0)
#define MIHOYO_SDK_POPUPDIALOG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF7B520)
#define MIHOYO_SDK_POPUPDIALOG_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DF7A310)
#define MIHOYO_SDK_POPUPDIALOG_START_OFFSET UNITYSDK_OFFSET(0x1DF7AB90)
#define MIHOYO_SDK_POPUPDIALOG_SHOW_OFFSET UNITYSDK_OFFSET(0x1DF7AD50)
#define MIHOYO_SDK_POPUPDIALOG_HIDE_OFFSET UNITYSDK_OFFSET(0x1DF7B0E0)
#define MIHOYO_SDK_POPUPDIALOG_ONTAPCLOSE_OFFSET UNITYSDK_OFFSET(0x1DF7B350)
#define MIHOYO_SDK_POPUPDIALOG_ONTAPTOP_OFFSET UNITYSDK_OFFSET(0x1DF7B3C0)
#define MIHOYO_SDK_POPUPDIALOG_ONTAPBOTTOM_OFFSET UNITYSDK_OFFSET(0x1DF7B430)
#define MIHOYO_SDK_POPUPDIALOG_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DF7B4A0)

namespace MiHoYo::SDK {
namespace offsets {
struct PopupDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8060u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x58u;
    static constexpr ::std::size_t kField_topButtonTitle = 0x60u;
    static constexpr ::std::size_t kField_bottomButtonTitle = 0x68u;
    static constexpr ::std::size_t kField_OnSelected = 0x70u;
    static constexpr ::std::size_t kField_result = 0x78u;
    static constexpr ::std::size_t kField_isShowTopButton = 0x7Cu;
    static constexpr ::std::size_t kField_closeButton = 0x80u;
    static constexpr ::std::size_t kField_contentText = 0x88u;
    static constexpr ::std::size_t kField_topButton = 0x90u;
    static constexpr ::std::size_t kField_topButtonText = 0x98u;
    static constexpr ::std::size_t kField_bottomButton = 0xA0u;
    static constexpr ::std::size_t kField_bottomButtonText = 0xA8u;
    static constexpr ::std::uint32_t kStatic_manager = 0xD550u;
    static constexpr ::std::uint32_t kStatic_PopupDialogHideTaskList = 0xD558u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF7B4D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF7B520u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DF7A310u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DF7AB90u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DF7AD50u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DF7B0E0u;
    static constexpr ::std::uintptr_t kRva_OnTapClose = 0x1DF7B350u;
    static constexpr ::std::uintptr_t kRva_OnTapTop = 0x1DF7B3C0u;
    static constexpr ::std::uintptr_t kRva_OnTapBottom = 0x1DF7B430u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DF7B4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopupDialog_TypeDefinitionIndex = 8060u;
#pragma pack(push, 1)
class PopupDialog : public ::MiHoYo::SDK::UIElement {
public:
    using SelectedResult = ::MiHoYo::SDK::PopupDialog__SelectedResult;
    using OnSelectedDelegate = ::MiHoYo::SDK::PopupDialog__OnSelectedDelegate;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::PopupDialog__u_u_c_u_DisplayClass25_0;
    using u_u_c = ::MiHoYo::SDK::PopupDialog__u_u_c;
    ::System::String* content; // 0x58
    ::System::String* topButtonTitle; // 0x60
    ::System::String* bottomButtonTitle; // 0x68
    ::MiHoYo::SDK::PopupDialog__OnSelectedDelegate* OnSelected; // 0x70
    ::MiHoYo::SDK::PopupDialog__SelectedResult result; // 0x78
    ::System::Boolean isShowTopButton; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::UI::Button* closeButton; // 0x80
    ::UnityEngine::UI::Text* contentText; // 0x88
    ::UnityEngine::UI::Button* topButton; // 0x90
    ::UnityEngine::UI::Text* topButtonText; // 0x98
    ::UnityEngine::UI::Button* bottomButton; // 0xA0
    ::UnityEngine::UI::Text* bottomButtonText; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(PopupDialog_TypeDefinitionIndex, 0xD550u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet_PopupDialogHideTaskList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(PopupDialog_TypeDefinitionIndex, 0xD558u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF7B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF7B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DF7A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DF7AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::PopupDialog__OnSelectedDelegate*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DF7AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::MiHoYo::SDK::PopupDialog__OnSelectedDelegate* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::PopupDialog__OnSelectedDelegate*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DF7B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTapClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapClose { static constexpr ::std::uintptr_t rva = 0x1DF7B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapClose"; using Fn = Fn_OnTapClose; };
    ::System::Void OnTapClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_ONTAPCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_ONTAPCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapTop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapTop { static constexpr ::std::uintptr_t rva = 0x1DF7B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapTop"; using Fn = Fn_OnTapTop; };
    ::System::Void OnTapTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_ONTAPTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_ONTAPTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapBottom = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapBottom { static constexpr ::std::uintptr_t rva = 0x1DF7B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapBottom"; using Fn = Fn_OnTapBottom; };
    ::System::Void OnTapBottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_ONTAPBOTTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_ONTAPBOTTOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DF7B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_POPUPDIALOG_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_POPUPDIALOG_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopupDialog) == 0xB0, "PopupDialog size mismatch");
static_assert(offsetof(PopupDialog, content) == 0x58, "PopupDialog.content offset mismatch");
static_assert(offsetof(PopupDialog, topButtonTitle) == 0x60, "PopupDialog.topButtonTitle offset mismatch");
static_assert(offsetof(PopupDialog, bottomButtonTitle) == 0x68, "PopupDialog.bottomButtonTitle offset mismatch");
static_assert(offsetof(PopupDialog, OnSelected) == 0x70, "PopupDialog.OnSelected offset mismatch");
static_assert(offsetof(PopupDialog, result) == 0x78, "PopupDialog.result offset mismatch");
static_assert(offsetof(PopupDialog, isShowTopButton) == 0x7C, "PopupDialog.isShowTopButton offset mismatch");
static_assert(offsetof(PopupDialog, closeButton) == 0x80, "PopupDialog.closeButton offset mismatch");
static_assert(offsetof(PopupDialog, contentText) == 0x88, "PopupDialog.contentText offset mismatch");
static_assert(offsetof(PopupDialog, topButton) == 0x90, "PopupDialog.topButton offset mismatch");
static_assert(offsetof(PopupDialog, topButtonText) == 0x98, "PopupDialog.topButtonText offset mismatch");
static_assert(offsetof(PopupDialog, bottomButton) == 0xA0, "PopupDialog.bottomButton offset mismatch");
static_assert(offsetof(PopupDialog, bottomButtonText) == 0xA8, "PopupDialog.bottomButtonText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
