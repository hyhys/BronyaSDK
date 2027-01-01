#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define SOFA_SHORTCUTHINTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE6EDC0)
#define SOFA_SHORTCUTHINTCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xFE6D8E0)
#define SOFA_SHORTCUTHINTCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xFE6DB50)
#define SOFA_SHORTCUTHINTCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xFE6DBD0)
#define SOFA_SHORTCUTHINTCONTROL_LOADHINTROOT_OFFSET UNITYSDK_OFFSET(0xFE6DC40)
#define SOFA_SHORTCUTHINTCONTROL_ONPREFABLOAD_OFFSET UNITYSDK_OFFSET(0xFE6DEA0)
#define SOFA_SHORTCUTHINTCONTROL_REFRESHBYNAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFE6DFD0)
#define SOFA_SHORTCUTHINTCONTROL_REFRESHACTIVE_OFFSET UNITYSDK_OFFSET(0xFE6E110)
#define SOFA_SHORTCUTHINTCONTROL_REFRESHSHORTCUTINFOITEMS_OFFSET UNITYSDK_OFFSET(0xFE6E440)
#define SOFA_SHORTCUTHINTCONTROL_GETSHORTCUTINFOITEM_OFFSET UNITYSDK_OFFSET(0xFE6E5F0)
#define SOFA_SHORTCUTHINTCONTROL_ONINPUTFILEDSELECTEDCHANGED_OFFSET UNITYSDK_OFFSET(0xFE6E960)
#define SOFA_SHORTCUTHINTCONTROL_ONINPUTDEVICECLASSSWITCHED_OFFSET UNITYSDK_OFFSET(0xFE6EB00)
#define SOFA_SHORTCUTHINTCONTROL_ONUIFOCUSCONTROLLERCHANGED_OFFSET UNITYSDK_OFFSET(0xFE6EC10)

namespace Sofa {
namespace offsets {
struct ShortCutHintControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51626u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodeHintParent = 0x40u;
    static constexpr ::std::size_t kField_m_IsFullScreen = 0x48u;
    static constexpr ::std::size_t kField_m_ActionNames = 0x50u;
    static constexpr ::std::size_t kField_m_ZoneManager = 0x58u;
    static constexpr ::std::size_t kField_m_NodeParent = 0x60u;
    static constexpr ::std::size_t kField_m_NodeTipRoot = 0x68u;
    static constexpr ::std::size_t kField_m_ContentPrefabLoad = 0x70u;
    static constexpr ::std::size_t kField_m_PartialBlur = 0x78u;
    static constexpr ::std::size_t kField_m_NodeBg = 0x80u;
    static constexpr ::std::size_t kField_m_ShortCutInfoItems = 0x88u;
    static constexpr ::std::size_t kField_m_DefaultActionNames = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE6EDC0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xFE6D8E0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xFE6DB50u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xFE6DBD0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_LoadHintRoot = 0xFE6DC40u;
    static constexpr ::std::uintptr_t kRva_m_OnPrefabLoad = 0xFE6DEA0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshByNavigationZone = 0xFE6DFD0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshActive = 0xFE6E110u;
    static constexpr ::std::uintptr_t kRva_m_RefreshShortCutInfoItems = 0xFE6E440u;
    static constexpr ::std::uintptr_t kRva_m_GetShortCutInfoItem = 0xFE6E5F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInputFiledSelectedChanged = 0xFE6E960u;
    static constexpr ::std::uintptr_t kRva_m_OnInputDeviceClassSwitched = 0xFE6EB00u;
    static constexpr ::std::uintptr_t kRva_m_OnUIFocusControllerChanged = 0xFE6EC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShortCutHintControl_TypeDefinitionIndex = 51626u;
#pragma pack(push, 1)
class ShortCutHintControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::Transform* NodeHintParent; // 0x40
    ::System::Boolean m_IsFullScreen; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppList<::System::String*>* m_ActionNames; // 0x50
    ::RPG::UINavigation::UINavigationZoneManager* m_ZoneManager; // 0x58
    ::UnityEngine::Transform* m_NodeParent; // 0x60
    ::UnityEngine::RectTransform* m_NodeTipRoot; // 0x68
    ::RPG::Client::PrefabLoadMeta* m_ContentPrefabLoad; // 0x70
    ::RPG::Client::UIPartialBlur* m_PartialBlur; // 0x78
    ::UnityEngine::Transform* m_NodeBg; // 0x80
    ::Il2CppList<::LOMPCFJNJBP*>* m_ShortCutInfoItems; // 0x88
    ::Il2CppList<::System::String*>* m_DefaultActionNames; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE6EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xFE6D8E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xFE6DB50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xFE6DBD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_LoadHintRoot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadHintRoot { static constexpr ::std::uintptr_t rva = 0xFE6DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadHintRoot"; using Fn = Fn_m_LoadHintRoot; };
    ::System::Void m_LoadHintRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_LOADHINTROOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_LOADHINTROOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPrefabLoad = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_OnPrefabLoad { static constexpr ::std::uintptr_t rva = 0xFE6DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPrefabLoad"; using Fn = Fn_m_OnPrefabLoad; };
    ::System::Void m_OnPrefabLoad(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_ONPREFABLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_ONPREFABLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshByNavigationZone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshByNavigationZone { static constexpr ::std::uintptr_t rva = 0xFE6DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshByNavigationZone"; using Fn = Fn_m_RefreshByNavigationZone; };
    ::System::Void m_RefreshByNavigationZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_REFRESHBYNAVIGATIONZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_REFRESHBYNAVIGATIONZONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshActive { static constexpr ::std::uintptr_t rva = 0xFE6E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshActive"; using Fn = Fn_m_RefreshActive; };
    ::System::Void m_RefreshActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_REFRESHACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_REFRESHACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshShortCutInfoItems = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_RefreshShortCutInfoItems { static constexpr ::std::uintptr_t rva = 0xFE6E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshShortCutInfoItems"; using Fn = Fn_m_RefreshShortCutInfoItems; };
    ::System::Void m_RefreshShortCutInfoItems(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_REFRESHSHORTCUTINFOITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_REFRESHSHORTCUTINFOITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShortCutInfoItem = ::LOMPCFJNJBP* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetShortCutInfoItem { static constexpr ::std::uintptr_t rva = 0xFE6E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShortCutInfoItem"; using Fn = Fn_m_GetShortCutInfoItem; };
    ::LOMPCFJNJBP* m_GetShortCutInfoItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_GETSHORTCUTINFOITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOMPCFJNJBP* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_GETSHORTCUTINFOITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInputFiledSelectedChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputFiledSelectedChanged { static constexpr ::std::uintptr_t rva = 0xFE6E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputFiledSelectedChanged"; using Fn = Fn_m_OnInputFiledSelectedChanged; };
    ::System::Void m_OnInputFiledSelectedChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_ONINPUTFILEDSELECTEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_ONINPUTFILEDSELECTEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInputDeviceClassSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnInputDeviceClassSwitched { static constexpr ::std::uintptr_t rva = 0xFE6EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInputDeviceClassSwitched"; using Fn = Fn_m_OnInputDeviceClassSwitched; };
    ::System::Void m_OnInputDeviceClassSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_ONINPUTDEVICECLASSSWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_ONINPUTDEVICECLASSSWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIFocusControllerChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIFocusControllerChanged { static constexpr ::std::uintptr_t rva = 0xFE6EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIFocusControllerChanged"; using Fn = Fn_m_OnUIFocusControllerChanged; };
    ::System::Void m_OnUIFocusControllerChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_SHORTCUTHINTCONTROL_ONUIFOCUSCONTROLLERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_SHORTCUTHINTCONTROL_ONUIFOCUSCONTROLLERCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShortCutHintControl) == 0x98, "ShortCutHintControl size mismatch");
static_assert(offsetof(ShortCutHintControl, NodeHintParent) == 0x40, "ShortCutHintControl.NodeHintParent offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_IsFullScreen) == 0x48, "ShortCutHintControl.m_IsFullScreen offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_ActionNames) == 0x50, "ShortCutHintControl.m_ActionNames offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_ZoneManager) == 0x58, "ShortCutHintControl.m_ZoneManager offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_NodeParent) == 0x60, "ShortCutHintControl.m_NodeParent offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_NodeTipRoot) == 0x68, "ShortCutHintControl.m_NodeTipRoot offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_ContentPrefabLoad) == 0x70, "ShortCutHintControl.m_ContentPrefabLoad offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_PartialBlur) == 0x78, "ShortCutHintControl.m_PartialBlur offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_NodeBg) == 0x80, "ShortCutHintControl.m_NodeBg offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_ShortCutInfoItems) == 0x88, "ShortCutHintControl.m_ShortCutInfoItems offset mismatch");
static_assert(offsetof(ShortCutHintControl, m_DefaultActionNames) == 0x90, "ShortCutHintControl.m_DefaultActionNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa
