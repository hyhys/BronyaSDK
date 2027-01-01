#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0E250)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x20F0D800)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x20EEF4D0)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x20F0D840)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20F0DDA0)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F0DF00)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20F0DF40)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F0DF50)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_CONSOLEONUPDATED_OFFSET UNITYSDK_OFFSET(0x20F0DF60)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_SETDROPDOWNVISIBILITY_OFFSET UNITYSDK_OFFSET(0x20EEEF10)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_SETALIGNMENTMODE_OFFSET UNITYSDK_OFFSET(0x20EEF070)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F0DA00)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_REFRESHALPHA_OFFSET UNITYSDK_OFFSET(0x20F0DD40)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_TOGGLEDROPDOWNVISIBLE_OFFSET UNITYSDK_OFFSET(0x20F0DF70)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_MENUBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x20F0DFA0)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_CLEARBUTTONPRESSED_OFFSET UNITYSDK_OFFSET(0x20F0E070)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_TOGGLESUPDATED_OFFSET UNITYSDK_OFFSET(0x20F0E0D0)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x20F0E150)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x20F0E180)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x20F0E1E0)
#define SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x20F0E210)

namespace SRDebugger::UI::Other {
namespace offsets {
struct DockConsoleController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39591u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__isDirty = 0x48u;
    static constexpr ::std::size_t kField__isDragging = 0x49u;
    static constexpr ::std::size_t kField__pointersOver = 0x4Cu;
    static constexpr ::std::size_t kField_BottomHandle = 0x50u;
    static constexpr ::std::size_t kField_CanvasGroup = 0x58u;
    static constexpr ::std::size_t kField_Console = 0x60u;
    static constexpr ::std::size_t kField_Dropdown = 0x68u;
    static constexpr ::std::size_t kField_DropdownToggleSprite = 0x70u;
    static constexpr ::std::size_t kField_TextErrors = 0x78u;
    static constexpr ::std::size_t kField_TextInfo = 0x80u;
    static constexpr ::std::size_t kField_TextWarnings = 0x88u;
    static constexpr ::std::size_t kField_ToggleErrors = 0x90u;
    static constexpr ::std::size_t kField_ToggleInfo = 0x98u;
    static constexpr ::std::size_t kField_ToggleWarnings = 0xA0u;
    static constexpr ::std::size_t kField_TopBar = 0xA8u;
    static constexpr ::std::size_t kField_TopHandle = 0xB0u;
    static constexpr ::std::size_t kField_TopSafeAreaSpacer = 0xB8u;
    static constexpr ::std::size_t kField_BottomSafeAreaSpacer = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0E250u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x20F0D800u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0x20EEF4D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F0D840u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20F0DDA0u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F0DF00u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20F0DF40u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F0DF50u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_ConsoleOnUpdated = 0x20F0DF60u;
    static constexpr ::std::uintptr_t kRva_SetDropdownVisibility = 0x20EEEF10u;
    static constexpr ::std::uintptr_t kRva_SetAlignmentMode = 0x20EEF070u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F0DA00u;
    static constexpr ::std::uintptr_t kRva_RefreshAlpha = 0x20F0DD40u;
    static constexpr ::std::uintptr_t kRva_ToggleDropdownVisible = 0x20F0DF70u;
    static constexpr ::std::uintptr_t kRva_MenuButtonPressed = 0x20F0DFA0u;
    static constexpr ::std::uintptr_t kRva_ClearButtonPressed = 0x20F0E070u;
    static constexpr ::std::uintptr_t kRva_TogglesUpdated = 0x20F0E0D0u;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0x20F0E150u;
    static constexpr int kSlot_OnPointerEnter = 11;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0x20F0E180u;
    static constexpr int kSlot_OnPointerExit = 12;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0x20F0E1E0u;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0x20F0E210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DockConsoleController_TypeDefinitionIndex = 39591u;
#pragma pack(push, 1)
class DockConsoleController : public ::SRF::SRMonoBehaviourEx {
public:
    ::System::Boolean _isDirty; // 0x48
    ::System::Boolean _isDragging; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 _pointersOver; // 0x4C
    ::UnityEngine::GameObject* BottomHandle; // 0x50
    ::UnityEngine::CanvasGroup* CanvasGroup; // 0x58
    ::SRDebugger::UI::Controls::ConsoleLogControl* Console; // 0x60
    ::UnityEngine::GameObject* Dropdown; // 0x68
    ::UnityEngine::UI::Image* DropdownToggleSprite; // 0x70
    ::UnityEngine::UI::Text* TextErrors; // 0x78
    ::UnityEngine::UI::Text* TextInfo; // 0x80
    ::UnityEngine::UI::Text* TextWarnings; // 0x88
    ::UnityEngine::UI::Toggle* ToggleErrors; // 0x90
    ::UnityEngine::UI::Toggle* ToggleInfo; // 0x98
    ::UnityEngine::UI::Toggle* ToggleWarnings; // 0xA0
    ::UnityEngine::GameObject* TopBar; // 0xA8
    ::UnityEngine::GameObject* TopHandle; // 0xB0
    ::UnityEngine::GameObject* TopSafeAreaSpacer; // 0xB8
    ::UnityEngine::GameObject* BottomSafeAreaSpacer; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x20F0D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0x20EEF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F0D840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20F0DDA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F0DF00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20F0DF40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F0DF50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ConsoleOnUpdated = ::System::Void (*)(void*, ::SRDebugger::Services::IConsoleService*, const ::MethodInfo*);
    struct Hook_ConsoleOnUpdated { static constexpr ::std::uintptr_t rva = 0x20F0DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsoleOnUpdated"; using Fn = Fn_ConsoleOnUpdated; };
    ::System::Void ConsoleOnUpdated(::SRDebugger::Services::IConsoleService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_CONSOLEONUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::IConsoleService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_CONSOLEONUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDropdownVisibility = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDropdownVisibility { static constexpr ::std::uintptr_t rva = 0x20EEEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDropdownVisibility"; using Fn = Fn_SetDropdownVisibility; };
    ::System::Void SetDropdownVisibility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_SETDROPDOWNVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_SETDROPDOWNVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAlignmentMode = ::System::Void (*)(void*, ::SRDebugger::ConsoleAlignment, const ::MethodInfo*);
    struct Hook_SetAlignmentMode { static constexpr ::std::uintptr_t rva = 0x20EEF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlignmentMode"; using Fn = Fn_SetAlignmentMode; };
    ::System::Void SetAlignmentMode(::SRDebugger::ConsoleAlignment a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_SETALIGNMENTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::ConsoleAlignment, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_SETALIGNMENTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F0DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshAlpha = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAlpha { static constexpr ::std::uintptr_t rva = 0x20F0DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAlpha"; using Fn = Fn_RefreshAlpha; };
    ::System::Void RefreshAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_REFRESHALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_REFRESHALPHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToggleDropdownVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ToggleDropdownVisible { static constexpr ::std::uintptr_t rva = 0x20F0DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleDropdownVisible"; using Fn = Fn_ToggleDropdownVisible; };
    ::System::Void ToggleDropdownVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_TOGGLEDROPDOWNVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_TOGGLEDROPDOWNVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MenuButtonPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MenuButtonPressed { static constexpr ::std::uintptr_t rva = 0x20F0DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MenuButtonPressed"; using Fn = Fn_MenuButtonPressed; };
    ::System::Void MenuButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_MENUBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_MENUBUTTONPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearButtonPressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearButtonPressed { static constexpr ::std::uintptr_t rva = 0x20F0E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearButtonPressed"; using Fn = Fn_ClearButtonPressed; };
    ::System::Void ClearButtonPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_CLEARBUTTONPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_CLEARBUTTONPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TogglesUpdated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TogglesUpdated { static constexpr ::std::uintptr_t rva = 0x20F0E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TogglesUpdated"; using Fn = Fn_TogglesUpdated; };
    ::System::Void TogglesUpdated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_TOGGLESUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_TOGGLESUPDATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0x20F0E150u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0x20F0E180u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0x20F0E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0x20F0E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_DOCKCONSOLECONTROLLER_ONENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DockConsoleController) == 0xC8, "DockConsoleController size mismatch");
static_assert(offsetof(DockConsoleController, _isDirty) == 0x48, "DockConsoleController._isDirty offset mismatch");
static_assert(offsetof(DockConsoleController, _isDragging) == 0x49, "DockConsoleController._isDragging offset mismatch");
static_assert(offsetof(DockConsoleController, _pointersOver) == 0x4C, "DockConsoleController._pointersOver offset mismatch");
static_assert(offsetof(DockConsoleController, BottomHandle) == 0x50, "DockConsoleController.BottomHandle offset mismatch");
static_assert(offsetof(DockConsoleController, CanvasGroup) == 0x58, "DockConsoleController.CanvasGroup offset mismatch");
static_assert(offsetof(DockConsoleController, Console) == 0x60, "DockConsoleController.Console offset mismatch");
static_assert(offsetof(DockConsoleController, Dropdown) == 0x68, "DockConsoleController.Dropdown offset mismatch");
static_assert(offsetof(DockConsoleController, DropdownToggleSprite) == 0x70, "DockConsoleController.DropdownToggleSprite offset mismatch");
static_assert(offsetof(DockConsoleController, TextErrors) == 0x78, "DockConsoleController.TextErrors offset mismatch");
static_assert(offsetof(DockConsoleController, TextInfo) == 0x80, "DockConsoleController.TextInfo offset mismatch");
static_assert(offsetof(DockConsoleController, TextWarnings) == 0x88, "DockConsoleController.TextWarnings offset mismatch");
static_assert(offsetof(DockConsoleController, ToggleErrors) == 0x90, "DockConsoleController.ToggleErrors offset mismatch");
static_assert(offsetof(DockConsoleController, ToggleInfo) == 0x98, "DockConsoleController.ToggleInfo offset mismatch");
static_assert(offsetof(DockConsoleController, ToggleWarnings) == 0xA0, "DockConsoleController.ToggleWarnings offset mismatch");
static_assert(offsetof(DockConsoleController, TopBar) == 0xA8, "DockConsoleController.TopBar offset mismatch");
static_assert(offsetof(DockConsoleController, TopHandle) == 0xB0, "DockConsoleController.TopHandle offset mismatch");
static_assert(offsetof(DockConsoleController, TopSafeAreaSpacer) == 0xB8, "DockConsoleController.TopSafeAreaSpacer offset mismatch");
static_assert(offsetof(DockConsoleController, BottomSafeAreaSpacer) == 0xC0, "DockConsoleController.BottomSafeAreaSpacer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
