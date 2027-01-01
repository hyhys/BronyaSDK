#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/ConsoleAlignment.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/DefaultTabs.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/PinAlignment.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/Settings__TriggerBehaviours.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/Settings__TriggerEnableModes.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/Settings__UIModes.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SRDEBUGGER_SETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x20EFEC50)
#define SRDEBUGGER_SETTINGS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x20EE5CC0)
#define SRDEBUGGER_SETTINGS_GETDEFAULTKEYBOARDSHORTCUTS_OFFSET UNITYSDK_OFFSET(0x20EFDF20)
#define SRDEBUGGER_SETTINGS_UPGRADEKEYBOARDSHORTCUTS_OFFSET UNITYSDK_OFFSET(0x20EFE050)
#define SRDEBUGGER_SETTINGS_ADD_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20EFE2D0)
#define SRDEBUGGER_SETTINGS_REMOVE_PROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20EFE350)
#define SRDEBUGGER_SETTINGS_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x20EFE3D0)
#define SRDEBUGGER_SETTINGS_GET_UIINPUTMODE_OFFSET UNITYSDK_OFFSET(0x20EFE3E0)
#define SRDEBUGGER_SETTINGS_GET_DEFAULTTAB_OFFSET UNITYSDK_OFFSET(0x20EFE3F0)
#define SRDEBUGGER_SETTINGS_GET_ENABLETRIGGER_OFFSET UNITYSDK_OFFSET(0x20EFE400)
#define SRDEBUGGER_SETTINGS_GET_TRIGGERBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x20EFE410)
#define SRDEBUGGER_SETTINGS_GET_ERRORNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x20EFE420)
#define SRDEBUGGER_SETTINGS_GET_ENABLEKEYBOARDSHORTCUTS_OFFSET UNITYSDK_OFFSET(0x20EFE430)
#define SRDEBUGGER_SETTINGS_GET_KEYBOARDSHORTCUTS_OFFSET UNITYSDK_OFFSET(0x20EFE440)
#define SRDEBUGGER_SETTINGS_GET_KEYBOARDESCAPECLOSE_OFFSET UNITYSDK_OFFSET(0x20EFE450)
#define SRDEBUGGER_SETTINGS_GET_ENABLEBACKGROUNDTRANSPARENCY_OFFSET UNITYSDK_OFFSET(0x20EFE460)
#define SRDEBUGGER_SETTINGS_GET_REQUIRECODE_OFFSET UNITYSDK_OFFSET(0x20EFE470)
#define SRDEBUGGER_SETTINGS_GET_REQUIREENTRYCODEEVERYTIME_OFFSET UNITYSDK_OFFSET(0x20EFE480)
#define SRDEBUGGER_SETTINGS_GET_ENTRYCODE_OFFSET UNITYSDK_OFFSET(0x20EF62E0)
#define SRDEBUGGER_SETTINGS_SET_ENTRYCODE_OFFSET UNITYSDK_OFFSET(0x20EFE490)
#define SRDEBUGGER_SETTINGS_GET_USEDEBUGCAMERA_OFFSET UNITYSDK_OFFSET(0x20EFE730)
#define SRDEBUGGER_SETTINGS_GET_DEBUGLAYER_OFFSET UNITYSDK_OFFSET(0x20EFE740)
#define SRDEBUGGER_SETTINGS_GET_DEBUGCAMERADEPTH_OFFSET UNITYSDK_OFFSET(0x20EFE750)
#define SRDEBUGGER_SETTINGS_GET_COLLAPSEDUPLICATELOGENTRIES_OFFSET UNITYSDK_OFFSET(0x20EFE760)
#define SRDEBUGGER_SETTINGS_GET_RICHTEXTINCONSOLE_OFFSET UNITYSDK_OFFSET(0x20EFE770)
#define SRDEBUGGER_SETTINGS_GET_APIKEY_OFFSET UNITYSDK_OFFSET(0x20EFE780)
#define SRDEBUGGER_SETTINGS_GET_ENABLEBUGREPORTER_OFFSET UNITYSDK_OFFSET(0x20EFE790)
#define SRDEBUGGER_SETTINGS_GET_ENABLEBUGREPORTSCREENSHOT_OFFSET UNITYSDK_OFFSET(0x20EFE7A0)
#define SRDEBUGGER_SETTINGS_GET_DISABLEDTABS_OFFSET UNITYSDK_OFFSET(0x20EFE7B0)
#define SRDEBUGGER_SETTINGS_GET_TRIGGERPOSITION_OFFSET UNITYSDK_OFFSET(0x20EFE7C0)
#define SRDEBUGGER_SETTINGS_GET_PROFILERALIGNMENT_OFFSET UNITYSDK_OFFSET(0x20EFE7D0)
#define SRDEBUGGER_SETTINGS_GET_OPTIONSALIGNMENT_OFFSET UNITYSDK_OFFSET(0x20EFE7E0)
#define SRDEBUGGER_SETTINGS_GET_CONSOLEALIGNMENT_OFFSET UNITYSDK_OFFSET(0x20EFE7F0)
#define SRDEBUGGER_SETTINGS_SET_CONSOLEALIGNMENT_OFFSET UNITYSDK_OFFSET(0x20EFE800)
#define SRDEBUGGER_SETTINGS_GET_MAXIMUMCONSOLEENTRIES_OFFSET UNITYSDK_OFFSET(0x20EFE810)
#define SRDEBUGGER_SETTINGS_SET_MAXIMUMCONSOLEENTRIES_OFFSET UNITYSDK_OFFSET(0x20EFE820)
#define SRDEBUGGER_SETTINGS_GET_ENABLEEVENTSYSTEMGENERATION_OFFSET UNITYSDK_OFFSET(0x20EFE830)
#define SRDEBUGGER_SETTINGS_SET_ENABLEEVENTSYSTEMGENERATION_OFFSET UNITYSDK_OFFSET(0x20EFE840)
#define SRDEBUGGER_SETTINGS_GET_AUTOMATICALLYSHOWCURSOR_OFFSET UNITYSDK_OFFSET(0x20EFE850)
#define SRDEBUGGER_SETTINGS_GET_UISCALE_OFFSET UNITYSDK_OFFSET(0x20EFE860)
#define SRDEBUGGER_SETTINGS_SET_UISCALE_OFFSET UNITYSDK_OFFSET(0x20EFE870)
#define SRDEBUGGER_SETTINGS_GET_UNLOADONCLOSE_OFFSET UNITYSDK_OFFSET(0x20EFE9A0)
#define SRDEBUGGER_SETTINGS_ONPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0x20EFE930)
#define SRDEBUGGER_SETTINGS_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x20EFE9B0)
#define SRDEBUGGER_SETTINGS_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x20EFEBA0)
#define SRDEBUGGER_SETTINGS_GETORCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x20EFDE50)

namespace SRDebugger {
namespace offsets {
struct Settings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39561u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyChanged = 0x18u;
    static constexpr ::std::size_t kField__isEnabled = 0x20u;
    static constexpr ::std::size_t kField__uiInputMode = 0x24u;
    static constexpr ::std::size_t kField__defaultTab = 0x28u;
    static constexpr ::std::size_t kField__triggerEnableMode = 0x2Cu;
    static constexpr ::std::size_t kField__triggerBehaviour = 0x30u;
    static constexpr ::std::size_t kField__errorNotification = 0x34u;
    static constexpr ::std::size_t kField__enableKeyboardShortcuts = 0x35u;
    static constexpr ::std::size_t kField__keyboardShortcuts = 0x38u;
    static constexpr ::std::size_t kField__newKeyboardShortcuts = 0x40u;
    static constexpr ::std::size_t kField__keyboardModifierControl = 0x48u;
    static constexpr ::std::size_t kField__keyboardModifierAlt = 0x49u;
    static constexpr ::std::size_t kField__keyboardModifierShift = 0x4Au;
    static constexpr ::std::size_t kField__keyboardEscapeClose = 0x4Bu;
    static constexpr ::std::size_t kField__enableBackgroundTransparency = 0x4Cu;
    static constexpr ::std::size_t kField__collapseDuplicateLogEntries = 0x4Du;
    static constexpr ::std::size_t kField__richTextInConsole = 0x4Eu;
    static constexpr ::std::size_t kField__requireEntryCode = 0x4Fu;
    static constexpr ::std::size_t kField__requireEntryCodeEveryTime = 0x50u;
    static constexpr ::std::size_t kField__entryCode = 0x58u;
    static constexpr ::std::size_t kField__useDebugCamera = 0x60u;
    static constexpr ::std::size_t kField__debugLayer = 0x64u;
    static constexpr ::std::size_t kField__debugCameraDepth = 0x68u;
    static constexpr ::std::size_t kField__apiKey = 0x70u;
    static constexpr ::std::size_t kField__enableBugReporter = 0x78u;
    static constexpr ::std::size_t kField__enableBugReportScreenshot = 0x79u;
    static constexpr ::std::size_t kField__disabledTabs = 0x80u;
    static constexpr ::std::size_t kField__profilerAlignment = 0x88u;
    static constexpr ::std::size_t kField__optionsAlignment = 0x8Cu;
    static constexpr ::std::size_t kField__consoleAlignment = 0x90u;
    static constexpr ::std::size_t kField__triggerPosition = 0x94u;
    static constexpr ::std::size_t kField__maximumConsoleEntries = 0x98u;
    static constexpr ::std::size_t kField__enableEventSystemCreation = 0x9Cu;
    static constexpr ::std::size_t kField__automaticShowCursor = 0x9Du;
    static constexpr ::std::size_t kField__uiScale = 0xA0u;
    static constexpr ::std::size_t kField__unloadOnClose = 0xA4u;
    static constexpr ::std::uint32_t kStatic__instance = 0xA9C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EFEC50u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x20EE5CC0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultKeyboardShortcuts = 0x20EFDF20u;
    static constexpr ::std::uintptr_t kRva_UpgradeKeyboardShortcuts = 0x20EFE050u;
    static constexpr ::std::uintptr_t kRva_add_PropertyChanged = 0x20EFE2D0u;
    static constexpr ::std::uintptr_t kRva_remove_PropertyChanged = 0x20EFE350u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0x20EFE3D0u;
    static constexpr ::std::uintptr_t kRva_get_UIInputMode = 0x20EFE3E0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultTab = 0x20EFE3F0u;
    static constexpr ::std::uintptr_t kRva_get_EnableTrigger = 0x20EFE400u;
    static constexpr ::std::uintptr_t kRva_get_TriggerBehaviour = 0x20EFE410u;
    static constexpr ::std::uintptr_t kRva_get_ErrorNotification = 0x20EFE420u;
    static constexpr ::std::uintptr_t kRva_get_EnableKeyboardShortcuts = 0x20EFE430u;
    static constexpr ::std::uintptr_t kRva_get_KeyboardShortcuts = 0x20EFE440u;
    static constexpr ::std::uintptr_t kRva_get_KeyboardEscapeClose = 0x20EFE450u;
    static constexpr ::std::uintptr_t kRva_get_EnableBackgroundTransparency = 0x20EFE460u;
    static constexpr ::std::uintptr_t kRva_get_RequireCode = 0x20EFE470u;
    static constexpr ::std::uintptr_t kRva_get_RequireEntryCodeEveryTime = 0x20EFE480u;
    static constexpr ::std::uintptr_t kRva_get_EntryCode = 0x20EF62E0u;
    static constexpr ::std::uintptr_t kRva_set_EntryCode = 0x20EFE490u;
    static constexpr ::std::uintptr_t kRva_get_UseDebugCamera = 0x20EFE730u;
    static constexpr ::std::uintptr_t kRva_get_DebugLayer = 0x20EFE740u;
    static constexpr ::std::uintptr_t kRva_get_DebugCameraDepth = 0x20EFE750u;
    static constexpr ::std::uintptr_t kRva_get_CollapseDuplicateLogEntries = 0x20EFE760u;
    static constexpr ::std::uintptr_t kRva_get_RichTextInConsole = 0x20EFE770u;
    static constexpr ::std::uintptr_t kRva_get_ApiKey = 0x20EFE780u;
    static constexpr ::std::uintptr_t kRva_get_EnableBugReporter = 0x20EFE790u;
    static constexpr ::std::uintptr_t kRva_get_EnableBugReportScreenshot = 0x20EFE7A0u;
    static constexpr ::std::uintptr_t kRva_get_DisabledTabs = 0x20EFE7B0u;
    static constexpr ::std::uintptr_t kRva_get_TriggerPosition = 0x20EFE7C0u;
    static constexpr ::std::uintptr_t kRva_get_ProfilerAlignment = 0x20EFE7D0u;
    static constexpr ::std::uintptr_t kRva_get_OptionsAlignment = 0x20EFE7E0u;
    static constexpr ::std::uintptr_t kRva_get_ConsoleAlignment = 0x20EFE7F0u;
    static constexpr ::std::uintptr_t kRva_set_ConsoleAlignment = 0x20EFE800u;
    static constexpr ::std::uintptr_t kRva_get_MaximumConsoleEntries = 0x20EFE810u;
    static constexpr ::std::uintptr_t kRva_set_MaximumConsoleEntries = 0x20EFE820u;
    static constexpr ::std::uintptr_t kRva_get_EnableEventSystemGeneration = 0x20EFE830u;
    static constexpr ::std::uintptr_t kRva_set_EnableEventSystemGeneration = 0x20EFE840u;
    static constexpr ::std::uintptr_t kRva_get_AutomaticallyShowCursor = 0x20EFE850u;
    static constexpr ::std::uintptr_t kRva_get_UIScale = 0x20EFE860u;
    static constexpr ::std::uintptr_t kRva_set_UIScale = 0x20EFE870u;
    static constexpr ::std::uintptr_t kRva_get_UnloadOnClose = 0x20EFE9A0u;
    static constexpr ::std::uintptr_t kRva_OnPropertyChanged = 0x20EFE930u;
    static constexpr ::std::uintptr_t kRva_ClearCache = 0x20EFE9B0u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x20EFEBA0u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateInstance = 0x20EFDE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Settings_TypeDefinitionIndex = 39561u;
#pragma pack(push, 1)
class Settings : public ::UnityEngine::ScriptableObject {
public:
    using ShortcutActions = ::SRDebugger::Settings__ShortcutActions;
    using TriggerBehaviours = ::SRDebugger::Settings__TriggerBehaviours;
    using TriggerEnableModes = ::SRDebugger::Settings__TriggerEnableModes;
    using UIModes = ::SRDebugger::Settings__UIModes;
    using KeyboardShortcut = ::SRDebugger::Settings__KeyboardShortcut;
    using u_u_c = ::SRDebugger::Settings__u_u_c;
    ::System::ComponentModel::PropertyChangedEventHandler* PropertyChanged; // 0x18
    ::System::Boolean _isEnabled; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::SRDebugger::Settings__UIModes _uiInputMode; // 0x24
    ::SRDebugger::DefaultTabs _defaultTab; // 0x28
    ::SRDebugger::Settings__TriggerEnableModes _triggerEnableMode; // 0x2C
    ::SRDebugger::Settings__TriggerBehaviours _triggerBehaviour; // 0x30
    ::System::Boolean _errorNotification; // 0x34
    ::System::Boolean _enableKeyboardShortcuts; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::Il2CppArray<::SRDebugger::Settings__KeyboardShortcut*>* _keyboardShortcuts; // 0x38
    ::Il2CppArray<::SRDebugger::Settings__KeyboardShortcut*>* _newKeyboardShortcuts; // 0x40
    ::System::Boolean _keyboardModifierControl; // 0x48
    ::System::Boolean _keyboardModifierAlt; // 0x49
    ::System::Boolean _keyboardModifierShift; // 0x4A
    ::System::Boolean _keyboardEscapeClose; // 0x4B
    ::System::Boolean _enableBackgroundTransparency; // 0x4C
    ::System::Boolean _collapseDuplicateLogEntries; // 0x4D
    ::System::Boolean _richTextInConsole; // 0x4E
    ::System::Boolean _requireEntryCode; // 0x4F
    ::System::Boolean _requireEntryCodeEveryTime; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Il2CppArray<::System::Int32>* _entryCode; // 0x58
    ::System::Boolean _useDebugCamera; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Int32 _debugLayer; // 0x64
    ::System::Single _debugCameraDepth; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::String* _apiKey; // 0x70
    ::System::Boolean _enableBugReporter; // 0x78
    ::System::Boolean _enableBugReportScreenshot; // 0x79
    ::std::uint8_t _pad_0x7A[0x6];
    ::Il2CppList<::SRDebugger::DefaultTabs>* _disabledTabs; // 0x80
    ::SRDebugger::PinAlignment _profilerAlignment; // 0x88
    ::SRDebugger::PinAlignment _optionsAlignment; // 0x8C
    ::SRDebugger::ConsoleAlignment _consoleAlignment; // 0x90
    ::SRDebugger::PinAlignment _triggerPosition; // 0x94
    ::System::Int32 _maximumConsoleEntries; // 0x98
    ::System::Boolean _enableEventSystemCreation; // 0x9C
    ::System::Boolean _automaticShowCursor; // 0x9D
    ::std::uint8_t _pad_0x9E[0x2];
    ::System::Single _uiScale; // 0xA0
    ::System::Boolean _unloadOnClose; // 0xA4
    ::std::uint8_t _tail_pad_0xA5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::SRDebugger::Settings** StaticGet__instance() noexcept {
        return reinterpret_cast<::SRDebugger::Settings**>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0xA9C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EFEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::SRDebugger::Settings* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x20EE5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::SRDebugger::Settings* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Settings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultKeyboardShortcuts = ::Il2CppArray<::SRDebugger::Settings__KeyboardShortcut*>* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultKeyboardShortcuts { static constexpr ::std::uintptr_t rva = 0x20EFDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultKeyboardShortcuts"; using Fn = Fn_GetDefaultKeyboardShortcuts; };
    static ::Il2CppArray<::SRDebugger::Settings__KeyboardShortcut*>* GetDefaultKeyboardShortcuts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GETDEFAULTKEYBOARDSHORTCUTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::SRDebugger::Settings__KeyboardShortcut*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GETDEFAULTKEYBOARDSHORTCUTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpgradeKeyboardShortcuts = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpgradeKeyboardShortcuts { static constexpr ::std::uintptr_t rva = 0x20EFE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeKeyboardShortcuts"; using Fn = Fn_UpgradeKeyboardShortcuts; };
    ::System::Void UpgradeKeyboardShortcuts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_UPGRADEKEYBOARDSHORTCUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_UPGRADEKEYBOARDSHORTCUTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_PropertyChanged = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_add_PropertyChanged { static constexpr ::std::uintptr_t rva = 0x20EFE2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_PropertyChanged"; using Fn = Fn_add_PropertyChanged; };
    ::System::Void add_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_ADD_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_ADD_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_PropertyChanged = ::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*);
    struct Hook_remove_PropertyChanged { static constexpr ::std::uintptr_t rva = 0x20EFE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_PropertyChanged"; using Fn = Fn_remove_PropertyChanged; };
    ::System::Void remove_PropertyChanged(::System::ComponentModel::PropertyChangedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_REMOVE_PROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::PropertyChangedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_REMOVE_PROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0x20EFE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIInputMode = ::SRDebugger::Settings__UIModes (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIInputMode { static constexpr ::std::uintptr_t rva = 0x20EFE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIInputMode"; using Fn = Fn_get_UIInputMode; };
    ::SRDebugger::Settings__UIModes get_UIInputMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_UIINPUTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Settings__UIModes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_UIINPUTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultTab = ::SRDebugger::DefaultTabs (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultTab { static constexpr ::std::uintptr_t rva = 0x20EFE3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultTab"; using Fn = Fn_get_DefaultTab; };
    ::SRDebugger::DefaultTabs get_DefaultTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_DEFAULTTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::DefaultTabs (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_DEFAULTTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableTrigger = ::SRDebugger::Settings__TriggerEnableModes (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableTrigger { static constexpr ::std::uintptr_t rva = 0x20EFE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableTrigger"; using Fn = Fn_get_EnableTrigger; };
    ::SRDebugger::Settings__TriggerEnableModes get_EnableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_ENABLETRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Settings__TriggerEnableModes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_ENABLETRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerBehaviour = ::SRDebugger::Settings__TriggerBehaviours (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerBehaviour { static constexpr ::std::uintptr_t rva = 0x20EFE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerBehaviour"; using Fn = Fn_get_TriggerBehaviour; };
    ::SRDebugger::Settings__TriggerBehaviours get_TriggerBehaviour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_TRIGGERBEHAVIOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Settings__TriggerBehaviours (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_TRIGGERBEHAVIOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ErrorNotification = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ErrorNotification { static constexpr ::std::uintptr_t rva = 0x20EFE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ErrorNotification"; using Fn = Fn_get_ErrorNotification; };
    ::System::Boolean get_ErrorNotification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_ERRORNOTIFICATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_ERRORNOTIFICATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableKeyboardShortcuts = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableKeyboardShortcuts { static constexpr ::std::uintptr_t rva = 0x20EFE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableKeyboardShortcuts"; using Fn = Fn_get_EnableKeyboardShortcuts; };
    ::System::Boolean get_EnableKeyboardShortcuts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_ENABLEKEYBOARDSHORTCUTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_ENABLEKEYBOARDSHORTCUTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeyboardShortcuts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyboardShortcuts { static constexpr ::std::uintptr_t rva = 0x20EFE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyboardShortcuts"; using Fn = Fn_get_KeyboardShortcuts; };
    ::Il2CppObject* get_KeyboardShortcuts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_KEYBOARDSHORTCUTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_KEYBOARDSHORTCUTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeyboardEscapeClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyboardEscapeClose { static constexpr ::std::uintptr_t rva = 0x20EFE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyboardEscapeClose"; using Fn = Fn_get_KeyboardEscapeClose; };
    ::System::Boolean get_KeyboardEscapeClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_KEYBOARDESCAPECLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_KEYBOARDESCAPECLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableBackgroundTransparency = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBackgroundTransparency { static constexpr ::std::uintptr_t rva = 0x20EFE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBackgroundTransparency"; using Fn = Fn_get_EnableBackgroundTransparency; };
    ::System::Boolean get_EnableBackgroundTransparency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_ENABLEBACKGROUNDTRANSPARENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_ENABLEBACKGROUNDTRANSPARENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequireCode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireCode { static constexpr ::std::uintptr_t rva = 0x20EFE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireCode"; using Fn = Fn_get_RequireCode; };
    ::System::Boolean get_RequireCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_REQUIRECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_REQUIRECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequireEntryCodeEveryTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireEntryCodeEveryTime { static constexpr ::std::uintptr_t rva = 0x20EFE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireEntryCodeEveryTime"; using Fn = Fn_get_RequireEntryCodeEveryTime; };
    ::System::Boolean get_RequireEntryCodeEveryTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_REQUIREENTRYCODEEVERYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_REQUIREENTRYCODEEVERYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntryCode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryCode { static constexpr ::std::uintptr_t rva = 0x20EF62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntryCode"; using Fn = Fn_get_EntryCode; };
    ::Il2CppObject* get_EntryCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_ENTRYCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_ENTRYCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntryCode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EntryCode { static constexpr ::std::uintptr_t rva = 0x20EFE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntryCode"; using Fn = Fn_set_EntryCode; };
    ::System::Void set_EntryCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_SET_ENTRYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_SET_ENTRYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseDebugCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDebugCamera { static constexpr ::std::uintptr_t rva = 0x20EFE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseDebugCamera"; using Fn = Fn_get_UseDebugCamera; };
    ::System::Boolean get_UseDebugCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_USEDEBUGCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_USEDEBUGCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DebugLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugLayer { static constexpr ::std::uintptr_t rva = 0x20EFE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugLayer"; using Fn = Fn_get_DebugLayer; };
    ::System::Int32 get_DebugLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_DEBUGLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_DEBUGLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DebugCameraDepth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugCameraDepth { static constexpr ::std::uintptr_t rva = 0x20EFE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugCameraDepth"; using Fn = Fn_get_DebugCameraDepth; };
    ::System::Single get_DebugCameraDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_DEBUGCAMERADEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_DEBUGCAMERADEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollapseDuplicateLogEntries = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollapseDuplicateLogEntries { static constexpr ::std::uintptr_t rva = 0x20EFE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollapseDuplicateLogEntries"; using Fn = Fn_get_CollapseDuplicateLogEntries; };
    ::System::Boolean get_CollapseDuplicateLogEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_COLLAPSEDUPLICATELOGENTRIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_COLLAPSEDUPLICATELOGENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RichTextInConsole = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RichTextInConsole { static constexpr ::std::uintptr_t rva = 0x20EFE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RichTextInConsole"; using Fn = Fn_get_RichTextInConsole; };
    ::System::Boolean get_RichTextInConsole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_RICHTEXTINCONSOLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_RICHTEXTINCONSOLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ApiKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApiKey { static constexpr ::std::uintptr_t rva = 0x20EFE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApiKey"; using Fn = Fn_get_ApiKey; };
    ::System::String* get_ApiKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_APIKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_APIKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableBugReporter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBugReporter { static constexpr ::std::uintptr_t rva = 0x20EFE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBugReporter"; using Fn = Fn_get_EnableBugReporter; };
    ::System::Boolean get_EnableBugReporter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_ENABLEBUGREPORTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_ENABLEBUGREPORTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableBugReportScreenshot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBugReportScreenshot { static constexpr ::std::uintptr_t rva = 0x20EFE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBugReportScreenshot"; using Fn = Fn_get_EnableBugReportScreenshot; };
    ::System::Boolean get_EnableBugReportScreenshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_ENABLEBUGREPORTSCREENSHOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_ENABLEBUGREPORTSCREENSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisabledTabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisabledTabs { static constexpr ::std::uintptr_t rva = 0x20EFE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisabledTabs"; using Fn = Fn_get_DisabledTabs; };
    ::Il2CppObject* get_DisabledTabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_DISABLEDTABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_DISABLEDTABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerPosition = ::SRDebugger::PinAlignment (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerPosition { static constexpr ::std::uintptr_t rva = 0x20EFE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerPosition"; using Fn = Fn_get_TriggerPosition; };
    ::SRDebugger::PinAlignment get_TriggerPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_TRIGGERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::PinAlignment (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_TRIGGERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProfilerAlignment = ::SRDebugger::PinAlignment (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfilerAlignment { static constexpr ::std::uintptr_t rva = 0x20EFE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfilerAlignment"; using Fn = Fn_get_ProfilerAlignment; };
    ::SRDebugger::PinAlignment get_ProfilerAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_PROFILERALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::PinAlignment (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_PROFILERALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionsAlignment = ::SRDebugger::PinAlignment (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionsAlignment { static constexpr ::std::uintptr_t rva = 0x20EFE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionsAlignment"; using Fn = Fn_get_OptionsAlignment; };
    ::SRDebugger::PinAlignment get_OptionsAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_OPTIONSALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::PinAlignment (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_OPTIONSALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsoleAlignment = ::SRDebugger::ConsoleAlignment (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsoleAlignment { static constexpr ::std::uintptr_t rva = 0x20EFE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsoleAlignment"; using Fn = Fn_get_ConsoleAlignment; };
    ::SRDebugger::ConsoleAlignment get_ConsoleAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_CONSOLEALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::ConsoleAlignment (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_CONSOLEALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsoleAlignment = ::System::Void (*)(void*, ::SRDebugger::ConsoleAlignment, const ::MethodInfo*);
    struct Hook_set_ConsoleAlignment { static constexpr ::std::uintptr_t rva = 0x20EFE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsoleAlignment"; using Fn = Fn_set_ConsoleAlignment; };
    ::System::Void set_ConsoleAlignment(::SRDebugger::ConsoleAlignment a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_SET_CONSOLEALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::ConsoleAlignment, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_SET_CONSOLEALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaximumConsoleEntries = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaximumConsoleEntries { static constexpr ::std::uintptr_t rva = 0x20EFE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaximumConsoleEntries"; using Fn = Fn_get_MaximumConsoleEntries; };
    ::System::Int32 get_MaximumConsoleEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_MAXIMUMCONSOLEENTRIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_MAXIMUMCONSOLEENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaximumConsoleEntries = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaximumConsoleEntries { static constexpr ::std::uintptr_t rva = 0x20EFE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaximumConsoleEntries"; using Fn = Fn_set_MaximumConsoleEntries; };
    ::System::Void set_MaximumConsoleEntries(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_SET_MAXIMUMCONSOLEENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_SET_MAXIMUMCONSOLEENTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableEventSystemGeneration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableEventSystemGeneration { static constexpr ::std::uintptr_t rva = 0x20EFE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableEventSystemGeneration"; using Fn = Fn_get_EnableEventSystemGeneration; };
    ::System::Boolean get_EnableEventSystemGeneration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_ENABLEEVENTSYSTEMGENERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_ENABLEEVENTSYSTEMGENERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableEventSystemGeneration = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableEventSystemGeneration { static constexpr ::std::uintptr_t rva = 0x20EFE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableEventSystemGeneration"; using Fn = Fn_set_EnableEventSystemGeneration; };
    ::System::Void set_EnableEventSystemGeneration(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_SET_ENABLEEVENTSYSTEMGENERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_SET_ENABLEEVENTSYSTEMGENERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutomaticallyShowCursor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutomaticallyShowCursor { static constexpr ::std::uintptr_t rva = 0x20EFE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutomaticallyShowCursor"; using Fn = Fn_get_AutomaticallyShowCursor; };
    ::System::Boolean get_AutomaticallyShowCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_AUTOMATICALLYSHOWCURSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_AUTOMATICALLYSHOWCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIScale { static constexpr ::std::uintptr_t rva = 0x20EFE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIScale"; using Fn = Fn_get_UIScale; };
    ::System::Single get_UIScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_UISCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_UISCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UIScale { static constexpr ::std::uintptr_t rva = 0x20EFE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIScale"; using Fn = Fn_set_UIScale; };
    ::System::Void set_UIScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_SET_UISCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_SET_UISCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnloadOnClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnloadOnClose { static constexpr ::std::uintptr_t rva = 0x20EFE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnloadOnClose"; using Fn = Fn_get_UnloadOnClose; };
    ::System::Boolean get_UnloadOnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GET_UNLOADONCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GET_UNLOADONCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPropertyChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnPropertyChanged { static constexpr ::std::uintptr_t rva = 0x20EFE930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPropertyChanged"; using Fn = Fn_OnPropertyChanged; };
    ::System::Void OnPropertyChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_ONPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_ONPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCache { static constexpr ::std::uintptr_t rva = 0x20EFE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCache"; using Fn = Fn_ClearCache; };
    static ::System::Void ClearCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_CLEARCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_CLEARCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::SRDebugger::Settings* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x20EFEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::SRDebugger::Settings* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Settings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOrCreateInstance = ::SRDebugger::Settings* (*)(const ::MethodInfo*);
    struct Hook_GetOrCreateInstance { static constexpr ::std::uintptr_t rva = 0x20EFDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateInstance"; using Fn = Fn_GetOrCreateInstance; };
    static ::SRDebugger::Settings* GetOrCreateInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SETTINGS_GETORCREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Settings* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SETTINGS_GETORCREATEINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Settings) == 0xA8, "Settings size mismatch");
static_assert(offsetof(Settings, PropertyChanged) == 0x18, "Settings.PropertyChanged offset mismatch");
static_assert(offsetof(Settings, _isEnabled) == 0x20, "Settings._isEnabled offset mismatch");
static_assert(offsetof(Settings, _uiInputMode) == 0x24, "Settings._uiInputMode offset mismatch");
static_assert(offsetof(Settings, _defaultTab) == 0x28, "Settings._defaultTab offset mismatch");
static_assert(offsetof(Settings, _triggerEnableMode) == 0x2C, "Settings._triggerEnableMode offset mismatch");
static_assert(offsetof(Settings, _triggerBehaviour) == 0x30, "Settings._triggerBehaviour offset mismatch");
static_assert(offsetof(Settings, _errorNotification) == 0x34, "Settings._errorNotification offset mismatch");
static_assert(offsetof(Settings, _enableKeyboardShortcuts) == 0x35, "Settings._enableKeyboardShortcuts offset mismatch");
static_assert(offsetof(Settings, _keyboardShortcuts) == 0x38, "Settings._keyboardShortcuts offset mismatch");
static_assert(offsetof(Settings, _newKeyboardShortcuts) == 0x40, "Settings._newKeyboardShortcuts offset mismatch");
static_assert(offsetof(Settings, _keyboardModifierControl) == 0x48, "Settings._keyboardModifierControl offset mismatch");
static_assert(offsetof(Settings, _keyboardModifierAlt) == 0x49, "Settings._keyboardModifierAlt offset mismatch");
static_assert(offsetof(Settings, _keyboardModifierShift) == 0x4A, "Settings._keyboardModifierShift offset mismatch");
static_assert(offsetof(Settings, _keyboardEscapeClose) == 0x4B, "Settings._keyboardEscapeClose offset mismatch");
static_assert(offsetof(Settings, _enableBackgroundTransparency) == 0x4C, "Settings._enableBackgroundTransparency offset mismatch");
static_assert(offsetof(Settings, _collapseDuplicateLogEntries) == 0x4D, "Settings._collapseDuplicateLogEntries offset mismatch");
static_assert(offsetof(Settings, _richTextInConsole) == 0x4E, "Settings._richTextInConsole offset mismatch");
static_assert(offsetof(Settings, _requireEntryCode) == 0x4F, "Settings._requireEntryCode offset mismatch");
static_assert(offsetof(Settings, _requireEntryCodeEveryTime) == 0x50, "Settings._requireEntryCodeEveryTime offset mismatch");
static_assert(offsetof(Settings, _entryCode) == 0x58, "Settings._entryCode offset mismatch");
static_assert(offsetof(Settings, _useDebugCamera) == 0x60, "Settings._useDebugCamera offset mismatch");
static_assert(offsetof(Settings, _debugLayer) == 0x64, "Settings._debugLayer offset mismatch");
static_assert(offsetof(Settings, _debugCameraDepth) == 0x68, "Settings._debugCameraDepth offset mismatch");
static_assert(offsetof(Settings, _apiKey) == 0x70, "Settings._apiKey offset mismatch");
static_assert(offsetof(Settings, _enableBugReporter) == 0x78, "Settings._enableBugReporter offset mismatch");
static_assert(offsetof(Settings, _enableBugReportScreenshot) == 0x79, "Settings._enableBugReportScreenshot offset mismatch");
static_assert(offsetof(Settings, _disabledTabs) == 0x80, "Settings._disabledTabs offset mismatch");
static_assert(offsetof(Settings, _profilerAlignment) == 0x88, "Settings._profilerAlignment offset mismatch");
static_assert(offsetof(Settings, _optionsAlignment) == 0x8C, "Settings._optionsAlignment offset mismatch");
static_assert(offsetof(Settings, _consoleAlignment) == 0x90, "Settings._consoleAlignment offset mismatch");
static_assert(offsetof(Settings, _triggerPosition) == 0x94, "Settings._triggerPosition offset mismatch");
static_assert(offsetof(Settings, _maximumConsoleEntries) == 0x98, "Settings._maximumConsoleEntries offset mismatch");
static_assert(offsetof(Settings, _enableEventSystemCreation) == 0x9C, "Settings._enableEventSystemCreation offset mismatch");
static_assert(offsetof(Settings, _automaticShowCursor) == 0x9D, "Settings._automaticShowCursor offset mismatch");
static_assert(offsetof(Settings, _uiScale) == 0xA0, "Settings._uiScale offset mismatch");
static_assert(offsetof(Settings, _unloadOnClose) == 0xA4, "Settings._unloadOnClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
