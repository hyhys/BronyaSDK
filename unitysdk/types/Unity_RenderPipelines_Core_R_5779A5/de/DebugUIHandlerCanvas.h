#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CTOR_OFFSET UNITYSDK_OFFSET(0x214793C0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x21476250)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_UPDATE_OFFSET UNITYSDK_OFFSET(0x214763F0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_RESETALLHIERARCHY_OFFSET UNITYSDK_OFFSET(0x214764E0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_REBUILD_OFFSET UNITYSDK_OFFSET(0x21477330)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_TRAVERSE_OFFSET UNITYSDK_OFFSET(0x21477E40)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_GETWIDGETFROMPATH_OFFSET UNITYSDK_OFFSET(0x21478A90)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATEPANEL_OFFSET UNITYSDK_OFFSET(0x214786D0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTION_OFFSET UNITYSDK_OFFSET(0x21478D50)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTPREVIOUSITEM_OFFSET UNITYSDK_OFFSET(0x21479090)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTNEXTITEM_OFFSET UNITYSDK_OFFSET(0x21478FE0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTIONVALUE_OFFSET UNITYSDK_OFFSET(0x21479140)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATESELECTION_OFFSET UNITYSDK_OFFSET(0x21479320)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_HANDLEINPUT_OFFSET UNITYSDK_OFFSET(0x21476940)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATEPANEL_B_14_1_OFFSET UNITYSDK_OFFSET(0x214793D0)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerCanvas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37361u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DebugTreeState = 0x18u;
    static constexpr ::std::size_t kField_m_PrefabsMap = 0x20u;
    static constexpr ::std::size_t kField_panelPrefab = 0x28u;
    static constexpr ::std::size_t kField_prefabs = 0x30u;
    static constexpr ::std::size_t kField_m_UIPanels = 0x38u;
    static constexpr ::std::size_t kField_m_SelectedPanel = 0x40u;
    static constexpr ::std::size_t kField_m_SelectedWidget = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentQueryPath = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214793C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x21476250u;
    static constexpr ::std::uintptr_t kRva_Update = 0x214763F0u;
    static constexpr ::std::uintptr_t kRva_ResetAllHierarchy = 0x214764E0u;
    static constexpr ::std::uintptr_t kRva_Rebuild = 0x21477330u;
    static constexpr ::std::uintptr_t kRva_Traverse = 0x21477E40u;
    static constexpr ::std::uintptr_t kRva_GetWidgetFromPath = 0x21478A90u;
    static constexpr ::std::uintptr_t kRva_ActivatePanel = 0x214786D0u;
    static constexpr ::std::uintptr_t kRva_ChangeSelection = 0x21478D50u;
    static constexpr ::std::uintptr_t kRva_SelectPreviousItem = 0x21479090u;
    static constexpr ::std::uintptr_t kRva_SelectNextItem = 0x21478FE0u;
    static constexpr ::std::uintptr_t kRva_ChangeSelectionValue = 0x21479140u;
    static constexpr ::std::uintptr_t kRva_ActivateSelection = 0x21479320u;
    static constexpr ::std::uintptr_t kRva_HandleInput = 0x21476940u;
    static constexpr ::std::uintptr_t kRva_m_ActivatePanel_b_u_14_1 = 0x214793D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerCanvas_TypeDefinitionIndex = 37361u;
#pragma pack(push, 1)
class DebugUIHandlerCanvas : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::UnityEngine::Rendering::UI::DebugUIHandlerCanvas__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::UnityEngine::Rendering::UI::DebugUIHandlerCanvas__u_u_c_u_DisplayClass13_0;
    ::System::Int32 m_DebugTreeState; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppDictionary<::System::Type*, ::UnityEngine::Transform*>* m_PrefabsMap; // 0x20
    ::UnityEngine::Transform* panelPrefab; // 0x28
    ::Il2CppList<::UnityEngine::Rendering::UI::DebugUIPrefabBundle*>* prefabs; // 0x30
    ::Il2CppList<::UnityEngine::Rendering::UI::DebugUIHandlerPanel*>* m_UIPanels; // 0x38
    ::System::Int32 m_SelectedPanel; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* m_SelectedWidget; // 0x48
    ::System::String* m_CurrentQueryPath; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214793C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x21476250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x214763F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAllHierarchy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAllHierarchy { static constexpr ::std::uintptr_t rva = 0x214764E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAllHierarchy"; using Fn = Fn_ResetAllHierarchy; };
    ::System::Void ResetAllHierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_RESETALLHIERARCHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_RESETALLHIERARCHY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Rebuild { static constexpr ::std::uintptr_t rva = 0x21477330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rebuild"; using Fn = Fn_Rebuild; };
    ::System::Void Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Traverse = ::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__IContainer*, ::UnityEngine::Transform*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_Traverse { static constexpr ::std::uintptr_t rva = 0x21477E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Traverse"; using Fn = Fn_Traverse; };
    ::System::Void Traverse(::UnityEngine::Rendering::DebugUI__IContainer* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_TRAVERSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DebugUI__IContainer*, ::UnityEngine::Transform*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_TRAVERSE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetWidgetFromPath = ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetWidgetFromPath { static constexpr ::std::uintptr_t rva = 0x21478A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWidgetFromPath"; using Fn = Fn_GetWidgetFromPath; };
    ::UnityEngine::Rendering::UI::DebugUIHandlerWidget* GetWidgetFromPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_GETWIDGETFROMPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::UI::DebugUIHandlerWidget* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_GETWIDGETFROMPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActivatePanel = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActivatePanel { static constexpr ::std::uintptr_t rva = 0x214786D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivatePanel"; using Fn = Fn_ActivatePanel; };
    ::System::Void ActivatePanel(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATEPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATEPANEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ChangeSelection = ::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChangeSelection { static constexpr ::std::uintptr_t rva = 0x21478D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSelection"; using Fn = Fn_ChangeSelection; };
    ::System::Void ChangeSelection(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SelectPreviousItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectPreviousItem { static constexpr ::std::uintptr_t rva = 0x21479090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPreviousItem"; using Fn = Fn_SelectPreviousItem; };
    ::System::Void SelectPreviousItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTPREVIOUSITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTPREVIOUSITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectNextItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelectNextItem { static constexpr ::std::uintptr_t rva = 0x21478FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectNextItem"; using Fn = Fn_SelectNextItem; };
    ::System::Void SelectNextItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTNEXTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_SELECTNEXTITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeSelectionValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ChangeSelectionValue { static constexpr ::std::uintptr_t rva = 0x21479140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeSelectionValue"; using Fn = Fn_ChangeSelectionValue; };
    ::System::Void ChangeSelectionValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTIONVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_CHANGESELECTIONVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActivateSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateSelection { static constexpr ::std::uintptr_t rva = 0x21479320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateSelection"; using Fn = Fn_ActivateSelection; };
    ::System::Void ActivateSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATESELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATESELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleInput { static constexpr ::std::uintptr_t rva = 0x21476940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleInput"; using Fn = Fn_HandleInput; };
    ::System::Void HandleInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_HANDLEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_HANDLEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ActivatePanel_b_u_14_1 = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_m_ActivatePanel_b_u_14_1 { static constexpr ::std::uintptr_t rva = 0x214793D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ActivatePanel>b__14_1"; using Fn = Fn_m_ActivatePanel_b_u_14_1; };
    ::System::Boolean m_ActivatePanel_b_u_14_1(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATEPANEL_B_14_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_ACTIVATEPANEL_B_14_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerCanvas) == 0x58, "DebugUIHandlerCanvas size mismatch");
static_assert(offsetof(DebugUIHandlerCanvas, m_DebugTreeState) == 0x18, "DebugUIHandlerCanvas.m_DebugTreeState offset mismatch");
static_assert(offsetof(DebugUIHandlerCanvas, m_PrefabsMap) == 0x20, "DebugUIHandlerCanvas.m_PrefabsMap offset mismatch");
static_assert(offsetof(DebugUIHandlerCanvas, panelPrefab) == 0x28, "DebugUIHandlerCanvas.panelPrefab offset mismatch");
static_assert(offsetof(DebugUIHandlerCanvas, prefabs) == 0x30, "DebugUIHandlerCanvas.prefabs offset mismatch");
static_assert(offsetof(DebugUIHandlerCanvas, m_UIPanels) == 0x38, "DebugUIHandlerCanvas.m_UIPanels offset mismatch");
static_assert(offsetof(DebugUIHandlerCanvas, m_SelectedPanel) == 0x40, "DebugUIHandlerCanvas.m_SelectedPanel offset mismatch");
static_assert(offsetof(DebugUIHandlerCanvas, m_SelectedWidget) == 0x48, "DebugUIHandlerCanvas.m_SelectedWidget offset mismatch");
static_assert(offsetof(DebugUIHandlerCanvas, m_CurrentQueryPath) == 0x50, "DebugUIHandlerCanvas.m_CurrentQueryPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
