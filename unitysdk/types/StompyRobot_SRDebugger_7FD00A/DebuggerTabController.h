#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EEABD0)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_GET_ACTIVETAB_OFFSET UNITYSDK_OFFSET(0x20EE82E0)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0x20EE83B0)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_OPENTAB_OFFSET UNITYSDK_OFFSET(0x20EE9110)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SHOWABOUTTAB_OFFSET UNITYSDK_OFFSET(0x20EE9950)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_ISTABSHOW_OFFSET UNITYSDK_OFFSET(0x20EE9990)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_MOVESCROLLCONTENT_OFFSET UNITYSDK_OFFSET(0x20EE9E20)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SELECT_OFFSET UNITYSDK_OFFSET(0x20EE9EB0)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SELECTNEXTTAB_OFFSET UNITYSDK_OFFSET(0x20EE9F00)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SELECTPRETAB_OFFSET UNITYSDK_OFFSET(0x20EEA730)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_GETCURRENTSELECTTABINDEX_OFFSET UNITYSDK_OFFSET(0x20EEA370)
#define SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_OPTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20EEAB80)

namespace SRDebugger::Scripts {
namespace offsets {
struct DebuggerTabController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39569u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__aboutTabInstance = 0x48u;
    static constexpr ::std::size_t kField__activeTab = 0x50u;
    static constexpr ::std::size_t kField__hasStarted = 0x58u;
    static constexpr ::std::size_t kField_AboutTab = 0x60u;
    static constexpr ::std::size_t kField_TabController = 0x68u;
    static constexpr ::std::size_t kField_m_ShouldSelect = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EEABD0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveTab = 0x20EE82E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20EE83B0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OpenTab = 0x20EE9110u;
    static constexpr ::std::uintptr_t kRva_ShowAboutTab = 0x20EE9950u;
    static constexpr ::std::uintptr_t kRva_IsTabShow = 0x20EE9990u;
    static constexpr ::std::uintptr_t kRva_MoveScrollContent = 0x20EE9E20u;
    static constexpr ::std::uintptr_t kRva_Select = 0x20EE9EB0u;
    static constexpr ::std::uintptr_t kRva_SelectNextTab = 0x20EE9F00u;
    static constexpr ::std::uintptr_t kRva_SelectPreTab = 0x20EEA730u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentSelectTabIndex = 0x20EEA370u;
    static constexpr ::std::uintptr_t kRva_OptionControl = 0x20EEAB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebuggerTabController_TypeDefinitionIndex = 39569u;
#pragma pack(push, 1)
class DebuggerTabController : public ::SRF::SRMonoBehaviourEx {
public:
    ::SRDebugger::UI::Other::SRTab* _aboutTabInstance; // 0x48
    ::std::uint8_t _activeTab[0x8]; // 0x50 (opaque: System.Nullable<SRDebugger.DefaultTabs>)
    ::System::Boolean _hasStarted; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::SRDebugger::UI::Other::SRTab* AboutTab; // 0x60
    ::SRDebugger::UI::Other::SRTabController* TabController; // 0x68
    ::System::Boolean m_ShouldSelect; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EEABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveTab = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveTab { static constexpr ::std::uintptr_t rva = 0x20EE82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveTab"; using Fn = Fn_get_ActiveTab; };
    ::Il2CppObject* get_ActiveTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_GET_ACTIVETAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_GET_ACTIVETAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20EE83B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OpenTab = ::System::Boolean (*)(void*, ::SRDebugger::DefaultTabs, const ::MethodInfo*);
    struct Hook_OpenTab { static constexpr ::std::uintptr_t rva = 0x20EE9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenTab"; using Fn = Fn_OpenTab; };
    ::System::Boolean OpenTab(::SRDebugger::DefaultTabs a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_OPENTAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::SRDebugger::DefaultTabs, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_OPENTAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAboutTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAboutTab { static constexpr ::std::uintptr_t rva = 0x20EE9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAboutTab"; using Fn = Fn_ShowAboutTab; };
    ::System::Void ShowAboutTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SHOWABOUTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SHOWABOUTTAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTabShow = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsTabShow { static constexpr ::std::uintptr_t rva = 0x20EE9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTabShow"; using Fn = Fn_IsTabShow; };
    ::System::Boolean IsTabShow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_ISTABSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_ISTABSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MoveScrollContent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MoveScrollContent { static constexpr ::std::uintptr_t rva = 0x20EE9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveScrollContent"; using Fn = Fn_MoveScrollContent; };
    ::System::Void MoveScrollContent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_MOVESCROLLCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_MOVESCROLLCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Select = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0x20EE9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectNextTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectNextTab { static constexpr ::std::uintptr_t rva = 0x20EE9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectNextTab"; using Fn = Fn_SelectNextTab; };
    ::System::Void SelectNextTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SELECTNEXTTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SELECTNEXTTAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectPreTab = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectPreTab { static constexpr ::std::uintptr_t rva = 0x20EEA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPreTab"; using Fn = Fn_SelectPreTab; };
    ::System::Void SelectPreTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SELECTPRETAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_SELECTPRETAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentSelectTabIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentSelectTabIndex { static constexpr ::std::uintptr_t rva = 0x20EEA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentSelectTabIndex"; using Fn = Fn_m_GetCurrentSelectTabIndex; };
    ::System::Int32 m_GetCurrentSelectTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_GETCURRENTSELECTTABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_GETCURRENTSELECTTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OptionControl = ::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*);
    struct Hook_OptionControl { static constexpr ::std::uintptr_t rva = 0x20EEAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OptionControl"; using Fn = Fn_OptionControl; };
    ::System::Void OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_OPTIONCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SCRIPTS_DEBUGGERTABCONTROLLER_OPTIONCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebuggerTabController) == 0x78, "DebuggerTabController size mismatch");
static_assert(offsetof(DebuggerTabController, _aboutTabInstance) == 0x48, "DebuggerTabController._aboutTabInstance offset mismatch");
static_assert(offsetof(DebuggerTabController, _activeTab) == 0x50, "DebuggerTabController._activeTab offset mismatch");
static_assert(offsetof(DebuggerTabController, _hasStarted) == 0x58, "DebuggerTabController._hasStarted offset mismatch");
static_assert(offsetof(DebuggerTabController, AboutTab) == 0x60, "DebuggerTabController.AboutTab offset mismatch");
static_assert(offsetof(DebuggerTabController, TabController) == 0x68, "DebuggerTabController.TabController offset mismatch");
static_assert(offsetof(DebuggerTabController, m_ShouldSelect) == 0x70, "DebuggerTabController.m_ShouldSelect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Scripts
