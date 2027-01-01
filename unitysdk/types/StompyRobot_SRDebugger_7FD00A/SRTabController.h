#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0FDB0)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F0FE10)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_SELECT_OFFSET UNITYSDK_OFFSET(0x20EE9920)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_OPTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20EEABB0)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_GET_ACTIVETAB_OFFSET UNITYSDK_OFFSET(0x20F0F830)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_SET_ACTIVETAB_OFFSET UNITYSDK_OFFSET(0x20EE9910)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_GET_TABS_OFFSET UNITYSDK_OFFSET(0x20EE9840)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ADD_ACTIVETABCHANGED_OFFSET UNITYSDK_OFFSET(0x20F0B270)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_REMOVE_ACTIVETABCHANGED_OFFSET UNITYSDK_OFFSET(0x20F0B570)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ADDTAB_OFFSET UNITYSDK_OFFSET(0x20EE8C90)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ISTABSHOW_OFFSET UNITYSDK_OFFSET(0x20EE99B0)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_MAKEACTIVE_OFFSET UNITYSDK_OFFSET(0x20F0F840)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_SORTTABS_OFFSET UNITYSDK_OFFSET(0x20F0FBA0)
#define SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ADJUSTTABPOSITION_OFFSET UNITYSDK_OFFSET(0x20F0F3B0)

namespace SRDebugger::UI::Other {
namespace offsets {
struct SRTabController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39600u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__tabs = 0x48u;
    static constexpr ::std::size_t kField__activeTab = 0x50u;
    static constexpr ::std::size_t kField_TabButtonContainer = 0x58u;
    static constexpr ::std::size_t kField_TabButtonPrefab = 0x60u;
    static constexpr ::std::size_t kField_TabContentsContainer = 0x68u;
    static constexpr ::std::size_t kField_TabHeaderContentContainer = 0x70u;
    static constexpr ::std::size_t kField_TabHeaderText = 0x78u;
    static constexpr ::std::size_t kField_TabViewPortRectTransform = 0x80u;
    static constexpr ::std::size_t kField_ActiveTabChanged = 0x88u;
    static constexpr ::std::uint32_t kStatic_m_LocalConers = 0xBF50u;
    static constexpr ::std::uint32_t kStatic_m_WorldConers = 0xBF58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0FDB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F0FE10u;
    static constexpr ::std::uintptr_t kRva_Select = 0x20EE9920u;
    static constexpr ::std::uintptr_t kRva_OptionControl = 0x20EEABB0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveTab = 0x20F0F830u;
    static constexpr ::std::uintptr_t kRva_set_ActiveTab = 0x20EE9910u;
    static constexpr ::std::uintptr_t kRva_get_Tabs = 0x20EE9840u;
    static constexpr ::std::uintptr_t kRva_add_ActiveTabChanged = 0x20F0B270u;
    static constexpr ::std::uintptr_t kRva_remove_ActiveTabChanged = 0x20F0B570u;
    static constexpr ::std::uintptr_t kRva_AddTab = 0x20EE8C90u;
    static constexpr ::std::uintptr_t kRva_IsTabShow = 0x20EE99B0u;
    static constexpr ::std::uintptr_t kRva_MakeActive = 0x20F0F840u;
    static constexpr ::std::uintptr_t kRva_SortTabs = 0x20F0FBA0u;
    static constexpr ::std::uintptr_t kRva_m_AdjustTabPosition = 0x20F0F3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRTabController_TypeDefinitionIndex = 39600u;
#pragma pack(push, 1)
class SRTabController : public ::SRF::SRMonoBehaviourEx {
public:
    using u_u_c = ::SRDebugger::UI::Other::SRTabController__u_u_c;
    using u_u_c_u_DisplayClass18_0 = ::SRDebugger::UI::Other::SRTabController__u_u_c_u_DisplayClass18_0;
    ::Il2CppObject* _tabs; // 0x48
    ::SRDebugger::UI::Other::SRTab* _activeTab; // 0x50
    ::UnityEngine::RectTransform* TabButtonContainer; // 0x58
    ::SRDebugger::UI::Controls::SRTabButton* TabButtonPrefab; // 0x60
    ::UnityEngine::RectTransform* TabContentsContainer; // 0x68
    ::UnityEngine::RectTransform* TabHeaderContentContainer; // 0x70
    ::UnityEngine::UI::Text* TabHeaderText; // 0x78
    ::UnityEngine::RectTransform* TabViewPortRectTransform; // 0x80
    ::Il2CppObject* ActiveTabChanged; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_LocalConers() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(SRTabController_TypeDefinitionIndex, 0xBF50u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_m_WorldConers() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(SRTabController_TypeDefinitionIndex, 0xBF58u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F0FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Select = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0x20EE9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_SELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OptionControl = ::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*);
    struct Hook_OptionControl { static constexpr ::std::uintptr_t rva = 0x20EEABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OptionControl"; using Fn = Fn_OptionControl; };
    ::System::Void OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_OPTIONCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_OPTIONCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveTab = ::SRDebugger::UI::Other::SRTab* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveTab { static constexpr ::std::uintptr_t rva = 0x20F0F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveTab"; using Fn = Fn_get_ActiveTab; };
    ::SRDebugger::UI::Other::SRTab* get_ActiveTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_GET_ACTIVETAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::Other::SRTab* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_GET_ACTIVETAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveTab = ::System::Void (*)(void*, ::SRDebugger::UI::Other::SRTab*, const ::MethodInfo*);
    struct Hook_set_ActiveTab { static constexpr ::std::uintptr_t rva = 0x20EE9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveTab"; using Fn = Fn_set_ActiveTab; };
    ::System::Void set_ActiveTab(::SRDebugger::UI::Other::SRTab* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_SET_ACTIVETAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Other::SRTab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_SET_ACTIVETAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tabs { static constexpr ::std::uintptr_t rva = 0x20EE9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tabs"; using Fn = Fn_get_Tabs; };
    ::Il2CppObject* get_Tabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_GET_TABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_GET_TABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ActiveTabChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ActiveTabChanged { static constexpr ::std::uintptr_t rva = 0x20F0B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ActiveTabChanged"; using Fn = Fn_add_ActiveTabChanged; };
    ::System::Void add_ActiveTabChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ADD_ACTIVETABCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ADD_ACTIVETABCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ActiveTabChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ActiveTabChanged { static constexpr ::std::uintptr_t rva = 0x20F0B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ActiveTabChanged"; using Fn = Fn_remove_ActiveTabChanged; };
    ::System::Void remove_ActiveTabChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_REMOVE_ACTIVETABCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_REMOVE_ACTIVETABCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddTab = ::System::Void (*)(void*, ::SRDebugger::UI::Other::SRTab*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddTab { static constexpr ::std::uintptr_t rva = 0x20EE8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTab"; using Fn = Fn_AddTab; };
    ::System::Void AddTab(::SRDebugger::UI::Other::SRTab* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ADDTAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Other::SRTab*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ADDTAB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTabShow = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsTabShow { static constexpr ::std::uintptr_t rva = 0x20EE99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTabShow"; using Fn = Fn_IsTabShow; };
    ::System::Boolean IsTabShow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ISTABSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ISTABSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeActive = ::System::Void (*)(void*, ::SRDebugger::UI::Other::SRTab*, const ::MethodInfo*);
    struct Hook_MakeActive { static constexpr ::std::uintptr_t rva = 0x20F0F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeActive"; using Fn = Fn_MakeActive; };
    ::System::Void MakeActive(::SRDebugger::UI::Other::SRTab* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_MAKEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Other::SRTab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_MAKEACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortTabs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortTabs { static constexpr ::std::uintptr_t rva = 0x20F0FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortTabs"; using Fn = Fn_SortTabs; };
    ::System::Void SortTabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_SORTTABS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_SORTTABS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AdjustTabPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AdjustTabPosition { static constexpr ::std::uintptr_t rva = 0x20F0F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdjustTabPosition"; using Fn = Fn_m_AdjustTabPosition; };
    ::System::Void m_AdjustTabPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ADJUSTTABPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTABCONTROLLER_ADJUSTTABPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRTabController) == 0x90, "SRTabController size mismatch");
static_assert(offsetof(SRTabController, _tabs) == 0x48, "SRTabController._tabs offset mismatch");
static_assert(offsetof(SRTabController, _activeTab) == 0x50, "SRTabController._activeTab offset mismatch");
static_assert(offsetof(SRTabController, TabButtonContainer) == 0x58, "SRTabController.TabButtonContainer offset mismatch");
static_assert(offsetof(SRTabController, TabButtonPrefab) == 0x60, "SRTabController.TabButtonPrefab offset mismatch");
static_assert(offsetof(SRTabController, TabContentsContainer) == 0x68, "SRTabController.TabContentsContainer offset mismatch");
static_assert(offsetof(SRTabController, TabHeaderContentContainer) == 0x70, "SRTabController.TabHeaderContentContainer offset mismatch");
static_assert(offsetof(SRTabController, TabHeaderText) == 0x78, "SRTabController.TabHeaderText offset mismatch");
static_assert(offsetof(SRTabController, TabViewPortRectTransform) == 0x80, "SRTabController.TabViewPortRectTransform offset mismatch");
static_assert(offsetof(SRTabController, ActiveTabChanged) == 0x88, "SRTabController.ActiveTabChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
