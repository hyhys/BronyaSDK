#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x214604A0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x214620C0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERACTIONS_OFFSET UNITYSDK_OFFSET(0x2145EBD0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ADDACTION_OFFSET UNITYSDK_OFFSET(0x2145F6D0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_SAMPLEACTION_OFFSET UNITYSDK_OFFSET(0x2145F7C0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTION_OFFSET UNITYSDK_OFFSET(0x2145FB20)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTIONS_OFFSET UNITYSDK_OFFSET(0x2145FB80)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETACTION_OFFSET UNITYSDK_OFFSET(0x2145FBE0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERINPUTS_OFFSET UNITYSDK_OFFSET(0x2145FC20)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x2144A170)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEREADONLYCOLLECTION_OFFSET UNITYSDK_OFFSET(0x2145FC30)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_PANELS_OFFSET UNITYSDK_OFFSET(0x2145FD20)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONDISPLAYRUNTIMEUICHANGED_OFFSET UNITYSDK_OFFSET(0x2145FE10)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONDISPLAYRUNTIMEUICHANGED_OFFSET UNITYSDK_OFFSET(0x2145FE70)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONSETDIRTY_OFFSET UNITYSDK_OFFSET(0x2145FED0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONSETDIRTY_OFFSET UNITYSDK_OFFSET(0x2145FF30)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_RESETDATA_OFFSET UNITYSDK_OFFSET(0x2145FF90)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_RESETDATA_OFFSET UNITYSDK_OFFSET(0x2145FFF0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYEDITORUI_OFFSET UNITYSDK_OFFSET(0x21460050)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEEDITORUI_OFFSET UNITYSDK_OFFSET(0x21460060)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYRUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x21460070)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYRUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x21460090)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x21460280)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET UNITYSDK_OFFSET(0x214602C0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REFRESHEDITOR_OFFSET UNITYSDK_OFFSET(0x214606A0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x214606B0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REDRAWONSCREENDEBUG_OFFSET UNITYSDK_OFFSET(0x21460700)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERDATA_OFFSET UNITYSDK_OFFSET(0x21460740)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_UNREGISTERDATA_OFFSET UNITYSDK_OFFSET(0x214608B0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETSTATE_OFFSET UNITYSDK_OFFSET(0x21460A20)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERROOTCANVAS_OFFSET UNITYSDK_OFFSET(0x21461010)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_CHANGESELECTION_OFFSET UNITYSDK_OFFSET(0x21461040)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_CHECKPERSISTENTCANVAS_OFFSET UNITYSDK_OFFSET(0x21460300)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEPERSISTENT_OFFSET UNITYSDK_OFFSET(0x21461060)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_ONPANELDIRTY_OFFSET UNITYSDK_OFFSET(0x21461180)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETPANEL_OFFSET UNITYSDK_OFFSET(0x2144A1D0)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_OFFSET UNITYSDK_OFFSET(0x2144A710)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_OFFSET_2 UNITYSDK_OFFSET(0x21461230)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_OFFSET UNITYSDK_OFFSET(0x21461A20)
#define UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_OFFSET_2 UNITYSDK_OFFSET(0x21461B30)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37202u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DebugActionStates = 0x10u;
    static constexpr ::std::size_t kField_m_RootUICanvas = 0x18u;
    static constexpr ::std::size_t kField_onSetDirty = 0x20u;
    static constexpr ::std::size_t kField_m_Root = 0x28u;
    static constexpr ::std::size_t kField_m_ReadOnlyPanels = 0x30u;
    static constexpr ::std::size_t kField_resetData = 0x38u;
    static constexpr ::std::size_t kField_m_Panels = 0x40u;
    static constexpr ::std::size_t kField_m_DebugActions = 0x48u;
    static constexpr ::std::size_t kField_m_PersistentRoot = 0x50u;
    static constexpr ::std::size_t kField_onDisplayRuntimeUIChanged = 0x58u;
    static constexpr ::std::size_t kField_m_RootUIPersistentCanvas = 0x60u;
    static constexpr ::std::size_t kField_refreshEditorRequested = 0x68u;
    static constexpr ::std::size_t kField_m_EditorOpen = 0x69u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x3AFE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214604A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214620C0u;
    static constexpr ::std::uintptr_t kRva_RegisterActions = 0x2145EBD0u;
    static constexpr ::std::uintptr_t kRva_AddAction = 0x2145F6D0u;
    static constexpr ::std::uintptr_t kRva_SampleAction = 0x2145F7C0u;
    static constexpr ::std::uintptr_t kRva_UpdateAction = 0x2145FB20u;
    static constexpr ::std::uintptr_t kRva_UpdateActions = 0x2145FB80u;
    static constexpr ::std::uintptr_t kRva_GetAction = 0x2145FBE0u;
    static constexpr ::std::uintptr_t kRva_RegisterInputs = 0x2145FC20u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x2144A170u;
    static constexpr ::std::uintptr_t kRva_UpdateReadOnlyCollection = 0x2145FC30u;
    static constexpr ::std::uintptr_t kRva_get_panels = 0x2145FD20u;
    static constexpr ::std::uintptr_t kRva_add_onDisplayRuntimeUIChanged = 0x2145FE10u;
    static constexpr ::std::uintptr_t kRva_remove_onDisplayRuntimeUIChanged = 0x2145FE70u;
    static constexpr ::std::uintptr_t kRva_add_onSetDirty = 0x2145FED0u;
    static constexpr ::std::uintptr_t kRva_remove_onSetDirty = 0x2145FF30u;
    static constexpr ::std::uintptr_t kRva_add_resetData = 0x2145FF90u;
    static constexpr ::std::uintptr_t kRva_remove_resetData = 0x2145FFF0u;
    static constexpr ::std::uintptr_t kRva_get_displayEditorUI = 0x21460050u;
    static constexpr ::std::uintptr_t kRva_ToggleEditorUI = 0x21460060u;
    static constexpr ::std::uintptr_t kRva_get_displayRuntimeUI = 0x21460070u;
    static constexpr ::std::uintptr_t kRva_set_displayRuntimeUI = 0x21460090u;
    static constexpr ::std::uintptr_t kRva_get_displayPersistentRuntimeUI = 0x21460280u;
    static constexpr ::std::uintptr_t kRva_set_displayPersistentRuntimeUI = 0x214602C0u;
    static constexpr ::std::uintptr_t kRva_RefreshEditor = 0x214606A0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x214606B0u;
    static constexpr ::std::uintptr_t kRva_ReDrawOnScreenDebug = 0x21460700u;
    static constexpr ::std::uintptr_t kRva_RegisterData = 0x21460740u;
    static constexpr ::std::uintptr_t kRva_UnregisterData = 0x214608B0u;
    static constexpr ::std::uintptr_t kRva_GetState = 0x21460A20u;
    static constexpr ::std::uintptr_t kRva_RegisterRootCanvas = 0x21461010u;
    static constexpr ::std::uintptr_t kRva_ChangeSelection = 0x21461040u;
    static constexpr ::std::uintptr_t kRva_CheckPersistentCanvas = 0x21460300u;
    static constexpr ::std::uintptr_t kRva_TogglePersistent = 0x21461060u;
    static constexpr ::std::uintptr_t kRva_OnPanelDirty = 0x21461180u;
    static constexpr ::std::uintptr_t kRva_GetPanel = 0x2144A1D0u;
    static constexpr ::std::uintptr_t kRva_RemovePanel = 0x2144A710u;
    static constexpr ::std::uintptr_t kRva_RemovePanel_2 = 0x21461230u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0x21461A20u;
    static constexpr ::std::uintptr_t kRva_GetItem_2 = 0x21461B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugManager_TypeDefinitionIndex = 37202u;
#pragma pack(push, 1)
class DebugManager : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Rendering::DebugManager__u_u_c;
    ::Il2CppArray<::UnityEngine::Rendering::DebugActionState*>* m_DebugActionStates; // 0x10
    ::UnityEngine::Rendering::UI::DebugUIHandlerCanvas* m_RootUICanvas; // 0x18
    ::System::Action* onSetDirty; // 0x20
    ::UnityEngine::GameObject* m_Root; // 0x28
    ::Il2CppObject* m_ReadOnlyPanels; // 0x30
    ::System::Action* resetData; // 0x38
    ::Il2CppList<::UnityEngine::Rendering::DebugUI__Panel*>* m_Panels; // 0x40
    ::Il2CppArray<::UnityEngine::Rendering::DebugActionDesc*>* m_DebugActions; // 0x48
    ::UnityEngine::GameObject* m_PersistentRoot; // 0x50
    ::Il2CppObject* onDisplayRuntimeUIChanged; // 0x58
    ::UnityEngine::Rendering::UI::DebugUIHandlerPersistentCanvas* m_RootUIPersistentCanvas; // 0x60
    ::System::Boolean refreshEditorRequested; // 0x68
    ::System::Boolean m_EditorOpen; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DebugManager_TypeDefinitionIndex, 0x3AFE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214604A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214620C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterActions { static constexpr ::std::uintptr_t rva = 0x2145EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterActions"; using Fn = Fn_RegisterActions; };
    ::System::Void RegisterActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddAction = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugAction, ::UnityEngine::Rendering::DebugActionDesc*, const ::MethodInfo*);
    struct Hook_AddAction { static constexpr ::std::uintptr_t rva = 0x2145F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAction"; using Fn = Fn_AddAction; };
    ::System::Void AddAction(::UnityEngine::Rendering::DebugAction a1, ::UnityEngine::Rendering::DebugActionDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_ADDACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugAction, ::UnityEngine::Rendering::DebugActionDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_ADDACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SampleAction = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SampleAction { static constexpr ::std::uintptr_t rva = 0x2145F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SampleAction"; using Fn = Fn_SampleAction; };
    ::System::Void SampleAction(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_SAMPLEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_SAMPLEACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAction = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateAction { static constexpr ::std::uintptr_t rva = 0x2145FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAction"; using Fn = Fn_UpdateAction; };
    ::System::Void UpdateAction(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateActions { static constexpr ::std::uintptr_t rva = 0x2145FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateActions"; using Fn = Fn_UpdateActions; };
    ::System::Void UpdateActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAction = ::System::Single (*)(void*, ::UnityEngine::Rendering::DebugAction, const ::MethodInfo*);
    struct Hook_GetAction { static constexpr ::std::uintptr_t rva = 0x2145FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAction"; using Fn = Fn_GetAction; };
    ::System::Single GetAction(::UnityEngine::Rendering::DebugAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GETACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Rendering::DebugAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GETACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterInputs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterInputs { static constexpr ::std::uintptr_t rva = 0x2145FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInputs"; using Fn = Fn_RegisterInputs; };
    ::System::Void RegisterInputs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERINPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERINPUTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::UnityEngine::Rendering::DebugManager* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x2144A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::UnityEngine::Rendering::DebugManager* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateReadOnlyCollection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateReadOnlyCollection { static constexpr ::std::uintptr_t rva = 0x2145FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateReadOnlyCollection"; using Fn = Fn_UpdateReadOnlyCollection; };
    ::System::Void UpdateReadOnlyCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEREADONLYCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_UPDATEREADONLYCOLLECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_panels = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_panels { static constexpr ::std::uintptr_t rva = 0x2145FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_panels"; using Fn = Fn_get_panels; };
    ::Il2CppObject* get_panels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GET_PANELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_PANELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_onDisplayRuntimeUIChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_onDisplayRuntimeUIChanged { static constexpr ::std::uintptr_t rva = 0x2145FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onDisplayRuntimeUIChanged"; using Fn = Fn_add_onDisplayRuntimeUIChanged; };
    ::System::Void add_onDisplayRuntimeUIChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONDISPLAYRUNTIMEUICHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONDISPLAYRUNTIMEUICHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onDisplayRuntimeUIChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_onDisplayRuntimeUIChanged { static constexpr ::std::uintptr_t rva = 0x2145FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onDisplayRuntimeUIChanged"; using Fn = Fn_remove_onDisplayRuntimeUIChanged; };
    ::System::Void remove_onDisplayRuntimeUIChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONDISPLAYRUNTIMEUICHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONDISPLAYRUNTIMEUICHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_onSetDirty = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_onSetDirty { static constexpr ::std::uintptr_t rva = 0x2145FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_onSetDirty"; using Fn = Fn_add_onSetDirty; };
    ::System::Void add_onSetDirty(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONSETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_ONSETDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_onSetDirty = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_onSetDirty { static constexpr ::std::uintptr_t rva = 0x2145FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_onSetDirty"; using Fn = Fn_remove_onSetDirty; };
    ::System::Void remove_onSetDirty(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONSETDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_ONSETDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_resetData = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_resetData { static constexpr ::std::uintptr_t rva = 0x2145FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_resetData"; using Fn = Fn_add_resetData; };
    ::System::Void add_resetData(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_RESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_ADD_RESETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_resetData = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_resetData { static constexpr ::std::uintptr_t rva = 0x2145FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_resetData"; using Fn = Fn_remove_resetData; };
    ::System::Void remove_resetData(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_RESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVE_RESETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_displayEditorUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_displayEditorUI { static constexpr ::std::uintptr_t rva = 0x21460050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_displayEditorUI"; using Fn = Fn_get_displayEditorUI; };
    ::System::Boolean get_displayEditorUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYEDITORUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYEDITORUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToggleEditorUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToggleEditorUI { static constexpr ::std::uintptr_t rva = 0x21460060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleEditorUI"; using Fn = Fn_ToggleEditorUI; };
    ::System::Void ToggleEditorUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEEDITORUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEEDITORUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_displayRuntimeUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_displayRuntimeUI { static constexpr ::std::uintptr_t rva = 0x21460070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_displayRuntimeUI"; using Fn = Fn_get_displayRuntimeUI; };
    ::System::Boolean get_displayRuntimeUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYRUNTIMEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYRUNTIMEUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_displayRuntimeUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_displayRuntimeUI { static constexpr ::std::uintptr_t rva = 0x21460090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_displayRuntimeUI"; using Fn = Fn_set_displayRuntimeUI; };
    ::System::Void set_displayRuntimeUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYRUNTIMEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYRUNTIMEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_displayPersistentRuntimeUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_displayPersistentRuntimeUI { static constexpr ::std::uintptr_t rva = 0x21460280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_displayPersistentRuntimeUI"; using Fn = Fn_get_displayPersistentRuntimeUI; };
    ::System::Boolean get_displayPersistentRuntimeUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_displayPersistentRuntimeUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_displayPersistentRuntimeUI { static constexpr ::std::uintptr_t rva = 0x214602C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_displayPersistentRuntimeUI"; using Fn = Fn_set_displayPersistentRuntimeUI; };
    ::System::Void set_displayPersistentRuntimeUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_SET_DISPLAYPERSISTENTRUNTIMEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshEditor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshEditor { static constexpr ::std::uintptr_t rva = 0x214606A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshEditor"; using Fn = Fn_RefreshEditor; };
    ::System::Void RefreshEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REFRESHEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REFRESHEDITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x214606B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReDrawOnScreenDebug = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReDrawOnScreenDebug { static constexpr ::std::uintptr_t rva = 0x21460700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReDrawOnScreenDebug"; using Fn = Fn_ReDrawOnScreenDebug; };
    ::System::Void ReDrawOnScreenDebug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REDRAWONSCREENDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REDRAWONSCREENDEBUG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterData = ::System::Void (*)(void*, ::UnityEngine::Rendering::IDebugData*, const ::MethodInfo*);
    struct Hook_RegisterData { static constexpr ::std::uintptr_t rva = 0x21460740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterData"; using Fn = Fn_RegisterData; };
    ::System::Void RegisterData(::UnityEngine::Rendering::IDebugData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::IDebugData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterData = ::System::Void (*)(void*, ::UnityEngine::Rendering::IDebugData*, const ::MethodInfo*);
    struct Hook_UnregisterData { static constexpr ::std::uintptr_t rva = 0x214608B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterData"; using Fn = Fn_UnregisterData; };
    ::System::Void UnregisterData(::UnityEngine::Rendering::IDebugData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_UNREGISTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::IDebugData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_UNREGISTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetState = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x21460A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::System::Int32 GetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterRootCanvas = ::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerCanvas*, const ::MethodInfo*);
    struct Hook_RegisterRootCanvas { static constexpr ::std::uintptr_t rva = 0x21461010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRootCanvas"; using Fn = Fn_RegisterRootCanvas; };
    ::System::Void RegisterRootCanvas(::UnityEngine::Rendering::UI::DebugUIHandlerCanvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERROOTCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerCanvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REGISTERROOTCANVAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeSelection = ::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChangeSelection { static constexpr ::std::uintptr_t rva = 0x21461040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSelection"; using Fn = Fn_ChangeSelection; };
    ::System::Void ChangeSelection(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_CHANGESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_CHANGESELECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckPersistentCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPersistentCanvas { static constexpr ::std::uintptr_t rva = 0x21460300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPersistentCanvas"; using Fn = Fn_CheckPersistentCanvas; };
    ::System::Void CheckPersistentCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_CHECKPERSISTENTCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_CHECKPERSISTENTCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TogglePersistent = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*);
    struct Hook_TogglePersistent { static constexpr ::std::uintptr_t rva = 0x21461060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TogglePersistent"; using Fn = Fn_TogglePersistent; };
    ::System::Void TogglePersistent(::UnityEngine::Rendering::DebugUI__Widget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEPERSISTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_TOGGLEPERSISTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPanelDirty = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*);
    struct Hook_OnPanelDirty { static constexpr ::std::uintptr_t rva = 0x21461180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPanelDirty"; using Fn = Fn_OnPanelDirty; };
    ::System::Void OnPanelDirty(::UnityEngine::Rendering::DebugUI__Panel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_ONPANELDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_ONPANELDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPanel = ::UnityEngine::Rendering::DebugUI__Panel* (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPanel { static constexpr ::std::uintptr_t rva = 0x2144A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanel"; using Fn = Fn_GetPanel; };
    ::UnityEngine::Rendering::DebugUI__Panel* GetPanel(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GETPANEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugUI__Panel* (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GETPANEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemovePanel = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RemovePanel { static constexpr ::std::uintptr_t rva = 0x2144A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePanel"; using Fn = Fn_RemovePanel; };
    ::System::Void RemovePanel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePanel_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*);
    struct Hook_RemovePanel_2 { static constexpr ::std::uintptr_t rva = 0x21461230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePanel"; using Fn = Fn_RemovePanel_2; };
    ::System::Void RemovePanel_2(::UnityEngine::Rendering::DebugUI__Panel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__Panel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_REMOVEPANEL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItem = ::UnityEngine::Rendering::DebugUI__Widget* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0x21461A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::UnityEngine::Rendering::DebugUI__Widget* GetItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugUI__Widget* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItem_2 = ::UnityEngine::Rendering::DebugUI__Widget* (*)(void*, ::System::String*, ::UnityEngine::Rendering::DebugUI__IContainer*, const ::MethodInfo*);
    struct Hook_GetItem_2 { static constexpr ::std::uintptr_t rva = 0x21461B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem_2; };
    ::UnityEngine::Rendering::DebugUI__Widget* GetItem_2(::System::String* a1, ::UnityEngine::Rendering::DebugUI__IContainer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DebugUI__Widget* (*)(void*, ::System::String*, ::UnityEngine::Rendering::DebugUI__IContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGMANAGER_GETITEM_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugManager) == 0x70, "DebugManager size mismatch");
static_assert(offsetof(DebugManager, m_DebugActionStates) == 0x10, "DebugManager.m_DebugActionStates offset mismatch");
static_assert(offsetof(DebugManager, m_RootUICanvas) == 0x18, "DebugManager.m_RootUICanvas offset mismatch");
static_assert(offsetof(DebugManager, onSetDirty) == 0x20, "DebugManager.onSetDirty offset mismatch");
static_assert(offsetof(DebugManager, m_Root) == 0x28, "DebugManager.m_Root offset mismatch");
static_assert(offsetof(DebugManager, m_ReadOnlyPanels) == 0x30, "DebugManager.m_ReadOnlyPanels offset mismatch");
static_assert(offsetof(DebugManager, resetData) == 0x38, "DebugManager.resetData offset mismatch");
static_assert(offsetof(DebugManager, m_Panels) == 0x40, "DebugManager.m_Panels offset mismatch");
static_assert(offsetof(DebugManager, m_DebugActions) == 0x48, "DebugManager.m_DebugActions offset mismatch");
static_assert(offsetof(DebugManager, m_PersistentRoot) == 0x50, "DebugManager.m_PersistentRoot offset mismatch");
static_assert(offsetof(DebugManager, onDisplayRuntimeUIChanged) == 0x58, "DebugManager.onDisplayRuntimeUIChanged offset mismatch");
static_assert(offsetof(DebugManager, m_RootUIPersistentCanvas) == 0x60, "DebugManager.m_RootUIPersistentCanvas offset mismatch");
static_assert(offsetof(DebugManager, refreshEditorRequested) == 0x68, "DebugManager.refreshEditorRequested offset mismatch");
static_assert(offsetof(DebugManager, m_EditorOpen) == 0x69, "DebugManager.m_EditorOpen offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
