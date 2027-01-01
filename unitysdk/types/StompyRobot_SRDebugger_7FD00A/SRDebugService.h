#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EF57D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_DOCKCONSOLE_OFFSET UNITYSDK_OFFSET(0x20EF0420)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADD_PANELVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x20EF4E00)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVE_PANELVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x20EF5650)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADD_PINNEDUICANVASCREATED_OFFSET UNITYSDK_OFFSET(0x20EF56D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVE_PINNEDUICANVASCREATED_OFFSET UNITYSDK_OFFSET(0x20EF5750)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x20EF62A0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_ISDEBUGPANELVISIBLE_OFFSET UNITYSDK_OFFSET(0x20EF02D0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_ISTRIGGERENABLED_OFFSET UNITYSDK_OFFSET(0x20EF6320)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SET_ISTRIGGERENABLED_OFFSET UNITYSDK_OFFSET(0x20EF6390)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_ISPROFILERDOCKED_OFFSET UNITYSDK_OFFSET(0x20EF04A0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SET_ISPROFILERDOCKED_OFFSET UNITYSDK_OFFSET(0x20EF0530)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDSYSTEMINFO_OFFSET UNITYSDK_OFFSET(0x20EF6420)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SHOWDEBUGPANEL_OFFSET UNITYSDK_OFFSET(0x20EEE8B0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SHOWDEBUGPANEL_OFFSET_2 UNITYSDK_OFFSET(0x20EEE840)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_HIDEDEBUGPANEL_OFFSET UNITYSDK_OFFSET(0x20EEF910)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_DESTROYDEBUGPANEL_OFFSET UNITYSDK_OFFSET(0x20EF68E0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDCLOSECALLBACK_OFFSET UNITYSDK_OFFSET(0x20EF6930)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDOPTIONCONTAINER_OFFSET UNITYSDK_OFFSET(0x20EF6940)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVEOPTIONCONTAINER_OFFSET UNITYSDK_OFFSET(0x20EF69A0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDOPTION_OFFSET UNITYSDK_OFFSET(0x20EF6A00)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVEOPTION_OFFSET UNITYSDK_OFFSET(0x20EF6BD0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PINALLOPTIONS_OFFSET UNITYSDK_OFFSET(0x20EF6C30)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_UNPINALLOPTIONS_OFFSET UNITYSDK_OFFSET(0x20EF7100)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PINOPTION_OFFSET UNITYSDK_OFFSET(0x20EF75C0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_UNPINOPTION_OFFSET UNITYSDK_OFFSET(0x20EF7A90)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_CLEARPINNEDOPTIONS_OFFSET UNITYSDK_OFFSET(0x20EF7F50)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SHOWBUGREPORTSHEET_OFFSET UNITYSDK_OFFSET(0x20EF0300)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_DEBUGPANELSERVICEONVISIBILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x20EF7F80)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PROMPTENTRYCODE_OFFSET UNITYSDK_OFFSET(0x20EF6730)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ENABLEWORLDSPACEMODE_OFFSET UNITYSDK_OFFSET(0x20EF8040)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_CTOR_B_19_0_OFFSET UNITYSDK_OFFSET(0x20EF82C0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PROMPTENTRYCODE_B_47_0_OFFSET UNITYSDK_OFFSET(0x20EF8350)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct SRDebugService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39674u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PanelVisibilityChanged = 0x10u;
    static constexpr ::std::size_t kField__debugPanelService = 0x18u;
    static constexpr ::std::size_t kField_PinnedUiCanvasCreated = 0x20u;
    static constexpr ::std::size_t kField__worldSpaceTransform = 0x28u;
    static constexpr ::std::size_t kField__looseOptionContainer = 0x30u;
    static constexpr ::std::size_t kField__pinnedUiService = 0x38u;
    static constexpr ::std::size_t kField_m_OnClose = 0x40u;
    static constexpr ::std::size_t kField__optionsService = 0x48u;
    static constexpr ::std::size_t kField__informationService = 0x50u;
    static constexpr ::std::size_t kField__debugTrigger = 0x58u;
    static constexpr ::std::size_t kField__entryCodeEnabled = 0x60u;
    static constexpr ::std::size_t kField__hasAuthorised = 0x61u;
    static constexpr ::std::size_t kField__queuedTab = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EF57D0u;
    static constexpr ::std::uintptr_t kRva_get_DockConsole = 0x20EF0420u;
    static constexpr int kSlot_get_DockConsole = 8;
    static constexpr ::std::uintptr_t kRva_add_PanelVisibilityChanged = 0x20EF4E00u;
    static constexpr int kSlot_add_PanelVisibilityChanged = 27;
    static constexpr ::std::uintptr_t kRva_remove_PanelVisibilityChanged = 0x20EF5650u;
    static constexpr int kSlot_remove_PanelVisibilityChanged = 28;
    static constexpr ::std::uintptr_t kRva_add_PinnedUiCanvasCreated = 0x20EF56D0u;
    static constexpr int kSlot_add_PinnedUiCanvasCreated = 29;
    static constexpr ::std::uintptr_t kRva_remove_PinnedUiCanvasCreated = 0x20EF5750u;
    static constexpr int kSlot_remove_PinnedUiCanvasCreated = 30;
    static constexpr ::std::uintptr_t kRva_get_Settings = 0x20EF62A0u;
    static constexpr int kSlot_get_Settings = 4;
    static constexpr ::std::uintptr_t kRva_get_IsDebugPanelVisible = 0x20EF02D0u;
    static constexpr int kSlot_get_IsDebugPanelVisible = 5;
    static constexpr ::std::uintptr_t kRva_get_IsTriggerEnabled = 0x20EF6320u;
    static constexpr int kSlot_get_IsTriggerEnabled = 6;
    static constexpr ::std::uintptr_t kRva_set_IsTriggerEnabled = 0x20EF6390u;
    static constexpr int kSlot_set_IsTriggerEnabled = 7;
    static constexpr ::std::uintptr_t kRva_get_IsProfilerDocked = 0x20EF04A0u;
    static constexpr int kSlot_get_IsProfilerDocked = 9;
    static constexpr ::std::uintptr_t kRva_set_IsProfilerDocked = 0x20EF0530u;
    static constexpr int kSlot_set_IsProfilerDocked = 10;
    static constexpr ::std::uintptr_t kRva_AddSystemInfo = 0x20EF6420u;
    static constexpr int kSlot_AddSystemInfo = 11;
    static constexpr ::std::uintptr_t kRva_ShowDebugPanel = 0x20EEE8B0u;
    static constexpr int kSlot_ShowDebugPanel = 12;
    static constexpr ::std::uintptr_t kRva_ShowDebugPanel_2 = 0x20EEE840u;
    static constexpr int kSlot_ShowDebugPanel_2 = 13;
    static constexpr ::std::uintptr_t kRva_HideDebugPanel = 0x20EEF910u;
    static constexpr int kSlot_HideDebugPanel = 14;
    static constexpr ::std::uintptr_t kRva_DestroyDebugPanel = 0x20EF68E0u;
    static constexpr int kSlot_DestroyDebugPanel = 15;
    static constexpr ::std::uintptr_t kRva_AddCloseCallBack = 0x20EF6930u;
    static constexpr int kSlot_AddCloseCallBack = 16;
    static constexpr ::std::uintptr_t kRva_AddOptionContainer = 0x20EF6940u;
    static constexpr int kSlot_AddOptionContainer = 17;
    static constexpr ::std::uintptr_t kRva_RemoveOptionContainer = 0x20EF69A0u;
    static constexpr int kSlot_RemoveOptionContainer = 18;
    static constexpr ::std::uintptr_t kRva_AddOption = 0x20EF6A00u;
    static constexpr int kSlot_AddOption = 19;
    static constexpr ::std::uintptr_t kRva_RemoveOption = 0x20EF6BD0u;
    static constexpr int kSlot_RemoveOption = 20;
    static constexpr ::std::uintptr_t kRva_PinAllOptions = 0x20EF6C30u;
    static constexpr int kSlot_PinAllOptions = 21;
    static constexpr ::std::uintptr_t kRva_UnpinAllOptions = 0x20EF7100u;
    static constexpr int kSlot_UnpinAllOptions = 22;
    static constexpr ::std::uintptr_t kRva_PinOption = 0x20EF75C0u;
    static constexpr int kSlot_PinOption = 23;
    static constexpr ::std::uintptr_t kRva_UnpinOption = 0x20EF7A90u;
    static constexpr int kSlot_UnpinOption = 24;
    static constexpr ::std::uintptr_t kRva_ClearPinnedOptions = 0x20EF7F50u;
    static constexpr int kSlot_ClearPinnedOptions = 25;
    static constexpr ::std::uintptr_t kRva_ShowBugReportSheet = 0x20EF0300u;
    static constexpr int kSlot_ShowBugReportSheet = 26;
    static constexpr ::std::uintptr_t kRva_DebugPanelServiceOnVisibilityChanged = 0x20EF7F80u;
    static constexpr ::std::uintptr_t kRva_PromptEntryCode = 0x20EF6730u;
    static constexpr ::std::uintptr_t kRva_EnableWorldSpaceMode = 0x20EF8040u;
    static constexpr int kSlot_EnableWorldSpaceMode = 31;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_19_0 = 0x20EF82C0u;
    static constexpr ::std::uintptr_t kRva_m_PromptEntryCode_b_u_47_0 = 0x20EF8350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebugService_TypeDefinitionIndex = 39674u;
#pragma pack(push, 1)
class SRDebugService : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass45_0 = ::SRDebugger::Services::Implementation::SRDebugService__u_u_c_u_DisplayClass45_0;
    ::SRDebugger::VisibilityChangedDelegate* PanelVisibilityChanged; // 0x10
    ::SRDebugger::Services::IDebugPanelService* _debugPanelService; // 0x18
    ::SRDebugger::PinnedUiCanvasCreated* PinnedUiCanvasCreated; // 0x20
    ::UnityEngine::RectTransform* _worldSpaceTransform; // 0x28
    ::SRDebugger::DynamicOptionContainer* _looseOptionContainer; // 0x30
    ::SRDebugger::Services::IPinnedUIService* _pinnedUiService; // 0x38
    ::System::Action* m_OnClose; // 0x40
    ::SRDebugger::Services::IOptionsService* _optionsService; // 0x48
    ::SRDebugger::Services::ISystemInformationService* _informationService; // 0x50
    ::SRDebugger::Services::IDebugTriggerService* _debugTrigger; // 0x58
    ::System::Boolean _entryCodeEnabled; // 0x60
    ::System::Boolean _hasAuthorised; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::std::uint8_t _queuedTab[0x8]; // 0x64 (opaque: System.Nullable<SRDebugger.DefaultTabs>)
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EF57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DockConsole = ::SRDebugger::Services::IDockConsoleService* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DockConsole { static constexpr ::std::uintptr_t rva = 0x20EF0420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_DockConsole"; using Fn = Fn_get_DockConsole; };
    ::SRDebugger::Services::IDockConsoleService* get_DockConsole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_DOCKCONSOLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IDockConsoleService* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_DOCKCONSOLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SRDebugger::Services::IDockConsoleService* CallVirtual_get_DockConsole() {
        return ::unitysdk::invoke_virtual<::SRDebugger::Services::IDockConsoleService*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_add_PanelVisibilityChanged = ::System::Void (*)(void*, ::SRDebugger::VisibilityChangedDelegate*, const ::MethodInfo*);
    struct Hook_add_PanelVisibilityChanged { static constexpr ::std::uintptr_t rva = 0x20EF4E00u; static constexpr int slot = 27; static constexpr ::std::string_view name = "add_PanelVisibilityChanged"; using Fn = Fn_add_PanelVisibilityChanged; };
    ::System::Void add_PanelVisibilityChanged(::SRDebugger::VisibilityChangedDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADD_PANELVISIBILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::VisibilityChangedDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADD_PANELVISIBILITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_PanelVisibilityChanged(::SRDebugger::VisibilityChangedDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_remove_PanelVisibilityChanged = ::System::Void (*)(void*, ::SRDebugger::VisibilityChangedDelegate*, const ::MethodInfo*);
    struct Hook_remove_PanelVisibilityChanged { static constexpr ::std::uintptr_t rva = 0x20EF5650u; static constexpr int slot = 28; static constexpr ::std::string_view name = "remove_PanelVisibilityChanged"; using Fn = Fn_remove_PanelVisibilityChanged; };
    ::System::Void remove_PanelVisibilityChanged(::SRDebugger::VisibilityChangedDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVE_PANELVISIBILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::VisibilityChangedDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVE_PANELVISIBILITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_PanelVisibilityChanged(::SRDebugger::VisibilityChangedDelegate* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_add_PinnedUiCanvasCreated = ::System::Void (*)(void*, ::SRDebugger::PinnedUiCanvasCreated*, const ::MethodInfo*);
    struct Hook_add_PinnedUiCanvasCreated { static constexpr ::std::uintptr_t rva = 0x20EF56D0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "add_PinnedUiCanvasCreated"; using Fn = Fn_add_PinnedUiCanvasCreated; };
    ::System::Void add_PinnedUiCanvasCreated(::SRDebugger::PinnedUiCanvasCreated* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADD_PINNEDUICANVASCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::PinnedUiCanvasCreated*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADD_PINNEDUICANVASCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_PinnedUiCanvasCreated(::SRDebugger::PinnedUiCanvasCreated* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_remove_PinnedUiCanvasCreated = ::System::Void (*)(void*, ::SRDebugger::PinnedUiCanvasCreated*, const ::MethodInfo*);
    struct Hook_remove_PinnedUiCanvasCreated { static constexpr ::std::uintptr_t rva = 0x20EF5750u; static constexpr int slot = 30; static constexpr ::std::string_view name = "remove_PinnedUiCanvasCreated"; using Fn = Fn_remove_PinnedUiCanvasCreated; };
    ::System::Void remove_PinnedUiCanvasCreated(::SRDebugger::PinnedUiCanvasCreated* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVE_PINNEDUICANVASCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::PinnedUiCanvasCreated*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVE_PINNEDUICANVASCREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_PinnedUiCanvasCreated(::SRDebugger::PinnedUiCanvasCreated* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_Settings = ::SRDebugger::Settings* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Settings { static constexpr ::std::uintptr_t rva = 0x20EF62A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Settings"; using Fn = Fn_get_Settings; };
    ::SRDebugger::Settings* get_Settings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_SETTINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Settings* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_SETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::SRDebugger::Settings* CallVirtual_get_Settings() {
        return ::unitysdk::invoke_virtual<::SRDebugger::Settings*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsDebugPanelVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDebugPanelVisible { static constexpr ::std::uintptr_t rva = 0x20EF02D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsDebugPanelVisible"; using Fn = Fn_get_IsDebugPanelVisible; };
    ::System::Boolean get_IsDebugPanelVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_ISDEBUGPANELVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_ISDEBUGPANELVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDebugPanelVisible() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsTriggerEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTriggerEnabled { static constexpr ::std::uintptr_t rva = 0x20EF6320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsTriggerEnabled"; using Fn = Fn_get_IsTriggerEnabled; };
    ::System::Boolean get_IsTriggerEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_ISTRIGGERENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_ISTRIGGERENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTriggerEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsTriggerEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTriggerEnabled { static constexpr ::std::uintptr_t rva = 0x20EF6390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsTriggerEnabled"; using Fn = Fn_set_IsTriggerEnabled; };
    ::System::Void set_IsTriggerEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SET_ISTRIGGERENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SET_ISTRIGGERENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsTriggerEnabled(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_IsProfilerDocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProfilerDocked { static constexpr ::std::uintptr_t rva = 0x20EF04A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsProfilerDocked"; using Fn = Fn_get_IsProfilerDocked; };
    ::System::Boolean get_IsProfilerDocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_ISPROFILERDOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_GET_ISPROFILERDOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProfilerDocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsProfilerDocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsProfilerDocked { static constexpr ::std::uintptr_t rva = 0x20EF0530u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_IsProfilerDocked"; using Fn = Fn_set_IsProfilerDocked; };
    ::System::Void set_IsProfilerDocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SET_ISPROFILERDOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SET_ISPROFILERDOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsProfilerDocked(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_AddSystemInfo = ::System::Void (*)(void*, ::SRDebugger::InfoEntry*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddSystemInfo { static constexpr ::std::uintptr_t rva = 0x20EF6420u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AddSystemInfo"; using Fn = Fn_AddSystemInfo; };
    ::System::Void AddSystemInfo(::SRDebugger::InfoEntry* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDSYSTEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::InfoEntry*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDSYSTEMINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddSystemInfo(::SRDebugger::InfoEntry* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_ShowDebugPanel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowDebugPanel { static constexpr ::std::uintptr_t rva = 0x20EEE8B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ShowDebugPanel"; using Fn = Fn_ShowDebugPanel; };
    ::System::Void ShowDebugPanel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SHOWDEBUGPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SHOWDEBUGPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowDebugPanel(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ShowDebugPanel_2 = ::System::Void (*)(void*, ::SRDebugger::DefaultTabs, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowDebugPanel_2 { static constexpr ::std::uintptr_t rva = 0x20EEE840u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ShowDebugPanel"; using Fn = Fn_ShowDebugPanel_2; };
    ::System::Void ShowDebugPanel_2(::SRDebugger::DefaultTabs a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SHOWDEBUGPANEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::DefaultTabs, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SHOWDEBUGPANEL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowDebugPanel_2(::SRDebugger::DefaultTabs a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_HideDebugPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideDebugPanel { static constexpr ::std::uintptr_t rva = 0x20EEF910u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HideDebugPanel"; using Fn = Fn_HideDebugPanel; };
    ::System::Void HideDebugPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_HIDEDEBUGPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_HIDEDEBUGPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HideDebugPanel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_DestroyDebugPanel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyDebugPanel { static constexpr ::std::uintptr_t rva = 0x20EF68E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DestroyDebugPanel"; using Fn = Fn_DestroyDebugPanel; };
    ::System::Void DestroyDebugPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_DESTROYDEBUGPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_DESTROYDEBUGPANEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyDebugPanel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_AddCloseCallBack = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_AddCloseCallBack { static constexpr ::std::uintptr_t rva = 0x20EF6930u; static constexpr int slot = 16; static constexpr ::std::string_view name = "AddCloseCallBack"; using Fn = Fn_AddCloseCallBack; };
    ::System::Void AddCloseCallBack(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDCLOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDCLOSECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddCloseCallBack(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_AddOptionContainer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddOptionContainer { static constexpr ::std::uintptr_t rva = 0x20EF6940u; static constexpr int slot = 17; static constexpr ::std::string_view name = "AddOptionContainer"; using Fn = Fn_AddOptionContainer; };
    ::System::Void AddOptionContainer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDOPTIONCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDOPTIONCONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddOptionContainer(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_RemoveOptionContainer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveOptionContainer { static constexpr ::std::uintptr_t rva = 0x20EF69A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RemoveOptionContainer"; using Fn = Fn_RemoveOptionContainer; };
    ::System::Void RemoveOptionContainer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVEOPTIONCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVEOPTIONCONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveOptionContainer(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_AddOption = ::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_AddOption { static constexpr ::std::uintptr_t rva = 0x20EF6A00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AddOption"; using Fn = Fn_AddOption; };
    ::System::Void AddOption(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ADDOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AddOption(::SRDebugger::OptionDefinition* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_RemoveOption = ::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*);
    struct Hook_RemoveOption { static constexpr ::std::uintptr_t rva = 0x20EF6BD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RemoveOption"; using Fn = Fn_RemoveOption; };
    ::System::Boolean RemoveOption(::SRDebugger::OptionDefinition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVEOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::OptionDefinition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_REMOVEOPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RemoveOption(::SRDebugger::OptionDefinition* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_PinAllOptions = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PinAllOptions { static constexpr ::std::uintptr_t rva = 0x20EF6C30u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PinAllOptions"; using Fn = Fn_PinAllOptions; };
    ::System::Void PinAllOptions(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PINALLOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PINALLOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PinAllOptions(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_UnpinAllOptions = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UnpinAllOptions { static constexpr ::std::uintptr_t rva = 0x20EF7100u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UnpinAllOptions"; using Fn = Fn_UnpinAllOptions; };
    ::System::Void UnpinAllOptions(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_UNPINALLOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_UNPINALLOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnpinAllOptions(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_PinOption = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PinOption { static constexpr ::std::uintptr_t rva = 0x20EF75C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PinOption"; using Fn = Fn_PinOption; };
    ::System::Void PinOption(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PINOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PINOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PinOption(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_UnpinOption = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UnpinOption { static constexpr ::std::uintptr_t rva = 0x20EF7A90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "UnpinOption"; using Fn = Fn_UnpinOption; };
    ::System::Void UnpinOption(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_UNPINOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_UNPINOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnpinOption(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_ClearPinnedOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPinnedOptions { static constexpr ::std::uintptr_t rva = 0x20EF7F50u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ClearPinnedOptions"; using Fn = Fn_ClearPinnedOptions; };
    ::System::Void ClearPinnedOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_CLEARPINNEDOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_CLEARPINNEDOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearPinnedOptions() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_ShowBugReportSheet = ::System::Void (*)(void*, ::SRDebugger::ActionCompleteCallback*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBugReportSheet { static constexpr ::std::uintptr_t rva = 0x20EF0300u; static constexpr int slot = 26; static constexpr ::std::string_view name = "ShowBugReportSheet"; using Fn = Fn_ShowBugReportSheet; };
    ::System::Void ShowBugReportSheet(::SRDebugger::ActionCompleteCallback* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SHOWBUGREPORTSHEET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::ActionCompleteCallback*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_SHOWBUGREPORTSHEET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowBugReportSheet(::SRDebugger::ActionCompleteCallback* a1, ::System::Boolean a2, ::System::String* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3);
    }
    using Fn_DebugPanelServiceOnVisibilityChanged = ::System::Void (*)(void*, ::SRDebugger::Services::IDebugPanelService*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DebugPanelServiceOnVisibilityChanged { static constexpr ::std::uintptr_t rva = 0x20EF7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugPanelServiceOnVisibilityChanged"; using Fn = Fn_DebugPanelServiceOnVisibilityChanged; };
    ::System::Void DebugPanelServiceOnVisibilityChanged(::SRDebugger::Services::IDebugPanelService* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_DEBUGPANELSERVICEONVISIBILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::IDebugPanelService*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_DEBUGPANELSERVICEONVISIBILITYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PromptEntryCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PromptEntryCode { static constexpr ::std::uintptr_t rva = 0x20EF6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PromptEntryCode"; using Fn = Fn_PromptEntryCode; };
    ::System::Void PromptEntryCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PROMPTENTRYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PROMPTENTRYCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableWorldSpaceMode = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_EnableWorldSpaceMode { static constexpr ::std::uintptr_t rva = 0x20EF8040u; static constexpr int slot = 31; static constexpr ::std::string_view name = "EnableWorldSpaceMode"; using Fn = Fn_EnableWorldSpaceMode; };
    ::UnityEngine::RectTransform* EnableWorldSpaceMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ENABLEWORLDSPACEMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_ENABLEWORLDSPACEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RectTransform* CallVirtual_EnableWorldSpaceMode() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RectTransform*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_u_u_ctor_b_u_19_0 = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x20EF82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__19_0"; using Fn = Fn_u_u_ctor_b_u_19_0; };
    ::System::Void u_u_ctor_b_u_19_0(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_CTOR_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_CTOR_B_19_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PromptEntryCode_b_u_47_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PromptEntryCode_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0x20EF8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PromptEntryCode>b__47_0"; using Fn = Fn_m_PromptEntryCode_b_u_47_0; };
    ::System::Void m_PromptEntryCode_b_u_47_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PROMPTENTRYCODE_B_47_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_SRDEBUGSERVICE_PROMPTENTRYCODE_B_47_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebugService) == 0x70, "SRDebugService size mismatch");
static_assert(offsetof(SRDebugService, PanelVisibilityChanged) == 0x10, "SRDebugService.PanelVisibilityChanged offset mismatch");
static_assert(offsetof(SRDebugService, _debugPanelService) == 0x18, "SRDebugService._debugPanelService offset mismatch");
static_assert(offsetof(SRDebugService, PinnedUiCanvasCreated) == 0x20, "SRDebugService.PinnedUiCanvasCreated offset mismatch");
static_assert(offsetof(SRDebugService, _worldSpaceTransform) == 0x28, "SRDebugService._worldSpaceTransform offset mismatch");
static_assert(offsetof(SRDebugService, _looseOptionContainer) == 0x30, "SRDebugService._looseOptionContainer offset mismatch");
static_assert(offsetof(SRDebugService, _pinnedUiService) == 0x38, "SRDebugService._pinnedUiService offset mismatch");
static_assert(offsetof(SRDebugService, m_OnClose) == 0x40, "SRDebugService.m_OnClose offset mismatch");
static_assert(offsetof(SRDebugService, _optionsService) == 0x48, "SRDebugService._optionsService offset mismatch");
static_assert(offsetof(SRDebugService, _informationService) == 0x50, "SRDebugService._informationService offset mismatch");
static_assert(offsetof(SRDebugService, _debugTrigger) == 0x58, "SRDebugService._debugTrigger offset mismatch");
static_assert(offsetof(SRDebugService, _entryCodeEnabled) == 0x60, "SRDebugService._entryCodeEnabled offset mismatch");
static_assert(offsetof(SRDebugService, _hasAuthorised) == 0x61, "SRDebugService._hasAuthorised offset mismatch");
static_assert(offsetof(SRDebugService, _queuedTab) == 0x64, "SRDebugService._queuedTab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
