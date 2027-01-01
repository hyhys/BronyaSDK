#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F129A0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x20F10B60)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_FILTERTOGGLEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F11B10)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_FILTERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F11BF0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_PANELONVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x20F11CB0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_PINTOGGLEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F11E60)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x20F11F80)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F12170)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20F12180)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CONSOLELOGSELECTEDITEMCHANGED_OFFSET UNITYSDK_OFFSET(0x20F12240)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F12290)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_POPULATESTACKTRACEAREA_OFFSET UNITYSDK_OFFSET(0x20F11170)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_COPYTOCLIPBOARD_OFFSET UNITYSDK_OFFSET(0x20F12570)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_SETCOPYTOCLIPBOARDBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x20F122A0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_FADECOPYBUTTON_OFFSET UNITYSDK_OFFSET(0x20F126C0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_STOPANIMATIONS_OFFSET UNITYSDK_OFFSET(0x20F11DA0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F114C0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CONSOLEONUPDATED_OFFSET UNITYSDK_OFFSET(0x20F12720)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0x20F12730)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_LOGHANDLERHASBEENOVERRIDENOKAYBUTTONPRESS_OFFSET UNITYSDK_OFFSET(0x20F127A0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_LOGGINGDISABLECLOSEANDIGNOREPRESSED_OFFSET UNITYSDK_OFFSET(0x20F127D0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_LOGGINGDISABLEREENABLEPRESSED_OFFSET UNITYSDK_OFFSET(0x20F12800)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_B_26_0_OFFSET UNITYSDK_OFFSET(0x20F129B0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_B_26_1_OFFSET UNITYSDK_OFFSET(0x20F129C0)
#define SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_B_26_2_OFFSET UNITYSDK_OFFSET(0x20F129D0)

namespace SRDebugger::UI::Tabs {
namespace offsets {
struct ConsoleTabController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39574u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__consoleCanvas = 0x48u;
    static constexpr ::std::size_t kField__isDirty = 0x50u;
    static constexpr ::std::size_t kField_ConsoleLogControl = 0x58u;
    static constexpr ::std::size_t kField_PinToggle = 0x60u;
    static constexpr ::std::size_t kField_StackTraceScrollRect = 0x68u;
    static constexpr ::std::size_t kField_StackTraceText = 0x70u;
    static constexpr ::std::size_t kField_ToggleErrors = 0x78u;
    static constexpr ::std::size_t kField_ToggleErrorsText = 0x80u;
    static constexpr ::std::size_t kField_ToggleInfo = 0x88u;
    static constexpr ::std::size_t kField_ToggleInfoText = 0x90u;
    static constexpr ::std::size_t kField_ToggleWarnings = 0x98u;
    static constexpr ::std::size_t kField_ToggleWarningsText = 0xA0u;
    static constexpr ::std::size_t kField_CopyToClipboardContainer = 0xA8u;
    static constexpr ::std::size_t kField_CopyToClipboardButton = 0xB0u;
    static constexpr ::std::size_t kField_CopyToClipboardMessage = 0xB8u;
    static constexpr ::std::size_t kField_CopyToClipboardMessageCanvasGroup = 0xC0u;
    static constexpr ::std::size_t kField_LoggingIsDisabledCanvasGroup = 0xC8u;
    static constexpr ::std::size_t kField_LogHandlerHasBeenOverridenGroup = 0xD0u;
    static constexpr ::std::size_t kField_FilterToggle = 0xD8u;
    static constexpr ::std::size_t kField_FilterField = 0xE0u;
    static constexpr ::std::size_t kField_FilterBarContainer = 0xE8u;
    static constexpr ::std::size_t kField__selectedItem = 0xF0u;
    static constexpr ::std::size_t kField__fadeButtonCoroutine = 0xF8u;
    static constexpr ::std::uint32_t kStatic__hasWarnedAboutLoggingDisabled = 0x4AD0u;
    static constexpr ::std::uint32_t kStatic__hasWarnedAboutLogHandler = 0x4AD1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F129A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F10B60u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_FilterToggleValueChanged = 0x20F11B10u;
    static constexpr ::std::uintptr_t kRva_FilterValueChanged = 0x20F11BF0u;
    static constexpr ::std::uintptr_t kRva_PanelOnVisibilityChanged = 0x20F11CB0u;
    static constexpr ::std::uintptr_t kRva_PinToggleValueChanged = 0x20F11E60u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x20F11F80u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F12170u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20F12180u;
    static constexpr int kSlot_OnDisable = 9;
    static constexpr ::std::uintptr_t kRva_ConsoleLogSelectedItemChanged = 0x20F12240u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F12290u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_PopulateStackTraceArea = 0x20F11170u;
    static constexpr ::std::uintptr_t kRva_CopyToClipboard = 0x20F12570u;
    static constexpr ::std::uintptr_t kRva_SetCopyToClipboardButtonState = 0x20F122A0u;
    static constexpr ::std::uintptr_t kRva_FadeCopyButton = 0x20F126C0u;
    static constexpr ::std::uintptr_t kRva_StopAnimations = 0x20F11DA0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F114C0u;
    static constexpr ::std::uintptr_t kRva_ConsoleOnUpdated = 0x20F12720u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20F12730u;
    static constexpr ::std::uintptr_t kRva_LogHandlerHasBeenOverridenOkayButtonPress = 0x20F127A0u;
    static constexpr ::std::uintptr_t kRva_LoggingDisableCloseAndIgnorePressed = 0x20F127D0u;
    static constexpr ::std::uintptr_t kRva_LoggingDisableReenablePressed = 0x20F12800u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_26_0 = 0x20F129B0u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_26_1 = 0x20F129C0u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_26_2 = 0x20F129D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleTabController_TypeDefinitionIndex = 39574u;
#pragma pack(push, 1)
class ConsoleTabController : public ::SRF::SRMonoBehaviourEx {
public:
    using CopyToClipboardStates = ::SRDebugger::UI::Tabs::ConsoleTabController__CopyToClipboardStates;
    using m_FadeCopyButton_d_u_40 = ::SRDebugger::UI::Tabs::ConsoleTabController__m_FadeCopyButton_d_u_40;
    ::UnityEngine::Canvas* _consoleCanvas; // 0x48
    ::System::Boolean _isDirty; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::SRDebugger::UI::Controls::ConsoleLogControl* ConsoleLogControl; // 0x58
    ::UnityEngine::UI::Toggle* PinToggle; // 0x60
    ::UnityEngine::UI::ScrollRect* StackTraceScrollRect; // 0x68
    ::UnityEngine::UI::Text* StackTraceText; // 0x70
    ::UnityEngine::UI::Toggle* ToggleErrors; // 0x78
    ::UnityEngine::UI::Text* ToggleErrorsText; // 0x80
    ::UnityEngine::UI::Toggle* ToggleInfo; // 0x88
    ::UnityEngine::UI::Text* ToggleInfoText; // 0x90
    ::UnityEngine::UI::Toggle* ToggleWarnings; // 0x98
    ::UnityEngine::UI::Text* ToggleWarningsText; // 0xA0
    ::UnityEngine::GameObject* CopyToClipboardContainer; // 0xA8
    ::UnityEngine::GameObject* CopyToClipboardButton; // 0xB0
    ::UnityEngine::GameObject* CopyToClipboardMessage; // 0xB8
    ::UnityEngine::CanvasGroup* CopyToClipboardMessageCanvasGroup; // 0xC0
    ::UnityEngine::GameObject* LoggingIsDisabledCanvasGroup; // 0xC8
    ::UnityEngine::GameObject* LogHandlerHasBeenOverridenGroup; // 0xD0
    ::UnityEngine::UI::Toggle* FilterToggle; // 0xD8
    ::UnityEngine::UI::InputField* FilterField; // 0xE0
    ::UnityEngine::GameObject* FilterBarContainer; // 0xE8
    ::SRDebugger::Services::ConsoleEntry* _selectedItem; // 0xF0
    ::UnityEngine::Coroutine* _fadeButtonCoroutine; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet__hasWarnedAboutLoggingDisabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleTabController_TypeDefinitionIndex, 0x4AD0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet__hasWarnedAboutLogHandler() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleTabController_TypeDefinitionIndex, 0x4AD1u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F10B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FilterToggleValueChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FilterToggleValueChanged { static constexpr ::std::uintptr_t rva = 0x20F11B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterToggleValueChanged"; using Fn = Fn_FilterToggleValueChanged; };
    ::System::Void FilterToggleValueChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_FILTERTOGGLEVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_FILTERTOGGLEVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FilterValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FilterValueChanged { static constexpr ::std::uintptr_t rva = 0x20F11BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterValueChanged"; using Fn = Fn_FilterValueChanged; };
    ::System::Void FilterValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_FILTERVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_FILTERVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PanelOnVisibilityChanged = ::System::Void (*)(void*, ::SRDebugger::Services::IDebugPanelService*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PanelOnVisibilityChanged { static constexpr ::std::uintptr_t rva = 0x20F11CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PanelOnVisibilityChanged"; using Fn = Fn_PanelOnVisibilityChanged; };
    ::System::Void PanelOnVisibilityChanged(::SRDebugger::Services::IDebugPanelService* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_PANELONVISIBILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::IDebugPanelService*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_PANELONVISIBILITYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PinToggleValueChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PinToggleValueChanged { static constexpr ::std::uintptr_t rva = 0x20F11E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinToggleValueChanged"; using Fn = Fn_PinToggleValueChanged; };
    ::System::Void PinToggleValueChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_PINTOGGLEVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_PINTOGGLEVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x20F11F80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F12170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20F12180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ConsoleLogSelectedItemChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConsoleLogSelectedItemChanged { static constexpr ::std::uintptr_t rva = 0x20F12240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsoleLogSelectedItemChanged"; using Fn = Fn_ConsoleLogSelectedItemChanged; };
    ::System::Void ConsoleLogSelectedItemChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CONSOLELOGSELECTEDITEMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CONSOLELOGSELECTEDITEMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F12290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PopulateStackTraceArea = ::System::Void (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*);
    struct Hook_PopulateStackTraceArea { static constexpr ::std::uintptr_t rva = 0x20F11170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateStackTraceArea"; using Fn = Fn_PopulateStackTraceArea; };
    ::System::Void PopulateStackTraceArea(::SRDebugger::Services::ConsoleEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_POPULATESTACKTRACEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::ConsoleEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_POPULATESTACKTRACEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyToClipboard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CopyToClipboard { static constexpr ::std::uintptr_t rva = 0x20F12570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyToClipboard"; using Fn = Fn_CopyToClipboard; };
    ::System::Void CopyToClipboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_COPYTOCLIPBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_COPYTOCLIPBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCopyToClipboardButtonState = ::System::Void (*)(void*, ::SRDebugger::UI::Tabs::ConsoleTabController__CopyToClipboardStates, const ::MethodInfo*);
    struct Hook_SetCopyToClipboardButtonState { static constexpr ::std::uintptr_t rva = 0x20F122A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCopyToClipboardButtonState"; using Fn = Fn_SetCopyToClipboardButtonState; };
    ::System::Void SetCopyToClipboardButtonState(::SRDebugger::UI::Tabs::ConsoleTabController__CopyToClipboardStates a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_SETCOPYTOCLIPBOARDBUTTONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Tabs::ConsoleTabController__CopyToClipboardStates, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_SETCOPYTOCLIPBOARDBUTTONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeCopyButton = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_FadeCopyButton { static constexpr ::std::uintptr_t rva = 0x20F126C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeCopyButton"; using Fn = Fn_FadeCopyButton; };
    ::System::Collections::IEnumerator* FadeCopyButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_FADECOPYBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_FADECOPYBUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StopAnimations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAnimations { static constexpr ::std::uintptr_t rva = 0x20F11DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAnimations"; using Fn = Fn_StopAnimations; };
    ::System::Void StopAnimations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_STOPANIMATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_STOPANIMATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F114C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsoleOnUpdated = ::System::Void (*)(void*, ::SRDebugger::Services::IConsoleService*, const ::MethodInfo*);
    struct Hook_ConsoleOnUpdated { static constexpr ::std::uintptr_t rva = 0x20F12720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsoleOnUpdated"; using Fn = Fn_ConsoleOnUpdated; };
    ::System::Void ConsoleOnUpdated(::SRDebugger::Services::IConsoleService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CONSOLEONUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::IConsoleService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CONSOLEONUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20F12730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogHandlerHasBeenOverridenOkayButtonPress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LogHandlerHasBeenOverridenOkayButtonPress { static constexpr ::std::uintptr_t rva = 0x20F127A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogHandlerHasBeenOverridenOkayButtonPress"; using Fn = Fn_LogHandlerHasBeenOverridenOkayButtonPress; };
    ::System::Void LogHandlerHasBeenOverridenOkayButtonPress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_LOGHANDLERHASBEENOVERRIDENOKAYBUTTONPRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_LOGHANDLERHASBEENOVERRIDENOKAYBUTTONPRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoggingDisableCloseAndIgnorePressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoggingDisableCloseAndIgnorePressed { static constexpr ::std::uintptr_t rva = 0x20F127D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoggingDisableCloseAndIgnorePressed"; using Fn = Fn_LoggingDisableCloseAndIgnorePressed; };
    ::System::Void LoggingDisableCloseAndIgnorePressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_LOGGINGDISABLECLOSEANDIGNOREPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_LOGGINGDISABLECLOSEANDIGNOREPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoggingDisableReenablePressed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoggingDisableReenablePressed { static constexpr ::std::uintptr_t rva = 0x20F12800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoggingDisableReenablePressed"; using Fn = Fn_LoggingDisableReenablePressed; };
    ::System::Void LoggingDisableReenablePressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_LOGGINGDISABLEREENABLEPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_LOGGINGDISABLEREENABLEPRESSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Start_b_u_26_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Start_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x20F129B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__26_0"; using Fn = Fn_m_Start_b_u_26_0; };
    ::System::Void m_Start_b_u_26_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_B_26_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Start_b_u_26_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Start_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0x20F129C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__26_1"; using Fn = Fn_m_Start_b_u_26_1; };
    ::System::Void m_Start_b_u_26_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_B_26_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_B_26_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Start_b_u_26_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Start_b_u_26_2 { static constexpr ::std::uintptr_t rva = 0x20F129D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__26_2"; using Fn = Fn_m_Start_b_u_26_2; };
    ::System::Void m_Start_b_u_26_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_B_26_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_CONSOLETABCONTROLLER_START_B_26_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleTabController) == 0x100, "ConsoleTabController size mismatch");
static_assert(offsetof(ConsoleTabController, _consoleCanvas) == 0x48, "ConsoleTabController._consoleCanvas offset mismatch");
static_assert(offsetof(ConsoleTabController, _isDirty) == 0x50, "ConsoleTabController._isDirty offset mismatch");
static_assert(offsetof(ConsoleTabController, ConsoleLogControl) == 0x58, "ConsoleTabController.ConsoleLogControl offset mismatch");
static_assert(offsetof(ConsoleTabController, PinToggle) == 0x60, "ConsoleTabController.PinToggle offset mismatch");
static_assert(offsetof(ConsoleTabController, StackTraceScrollRect) == 0x68, "ConsoleTabController.StackTraceScrollRect offset mismatch");
static_assert(offsetof(ConsoleTabController, StackTraceText) == 0x70, "ConsoleTabController.StackTraceText offset mismatch");
static_assert(offsetof(ConsoleTabController, ToggleErrors) == 0x78, "ConsoleTabController.ToggleErrors offset mismatch");
static_assert(offsetof(ConsoleTabController, ToggleErrorsText) == 0x80, "ConsoleTabController.ToggleErrorsText offset mismatch");
static_assert(offsetof(ConsoleTabController, ToggleInfo) == 0x88, "ConsoleTabController.ToggleInfo offset mismatch");
static_assert(offsetof(ConsoleTabController, ToggleInfoText) == 0x90, "ConsoleTabController.ToggleInfoText offset mismatch");
static_assert(offsetof(ConsoleTabController, ToggleWarnings) == 0x98, "ConsoleTabController.ToggleWarnings offset mismatch");
static_assert(offsetof(ConsoleTabController, ToggleWarningsText) == 0xA0, "ConsoleTabController.ToggleWarningsText offset mismatch");
static_assert(offsetof(ConsoleTabController, CopyToClipboardContainer) == 0xA8, "ConsoleTabController.CopyToClipboardContainer offset mismatch");
static_assert(offsetof(ConsoleTabController, CopyToClipboardButton) == 0xB0, "ConsoleTabController.CopyToClipboardButton offset mismatch");
static_assert(offsetof(ConsoleTabController, CopyToClipboardMessage) == 0xB8, "ConsoleTabController.CopyToClipboardMessage offset mismatch");
static_assert(offsetof(ConsoleTabController, CopyToClipboardMessageCanvasGroup) == 0xC0, "ConsoleTabController.CopyToClipboardMessageCanvasGroup offset mismatch");
static_assert(offsetof(ConsoleTabController, LoggingIsDisabledCanvasGroup) == 0xC8, "ConsoleTabController.LoggingIsDisabledCanvasGroup offset mismatch");
static_assert(offsetof(ConsoleTabController, LogHandlerHasBeenOverridenGroup) == 0xD0, "ConsoleTabController.LogHandlerHasBeenOverridenGroup offset mismatch");
static_assert(offsetof(ConsoleTabController, FilterToggle) == 0xD8, "ConsoleTabController.FilterToggle offset mismatch");
static_assert(offsetof(ConsoleTabController, FilterField) == 0xE0, "ConsoleTabController.FilterField offset mismatch");
static_assert(offsetof(ConsoleTabController, FilterBarContainer) == 0xE8, "ConsoleTabController.FilterBarContainer offset mismatch");
static_assert(offsetof(ConsoleTabController, _selectedItem) == 0xF0, "ConsoleTabController._selectedItem offset mismatch");
static_assert(offsetof(ConsoleTabController, _fadeButtonCoroutine) == 0xF8, "ConsoleTabController._fadeButtonCoroutine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Tabs
