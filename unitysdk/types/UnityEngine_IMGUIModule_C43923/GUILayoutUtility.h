#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define UNITYENGINE_GUILAYOUTUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21604060)
#define UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_OFFSET UNITYSDK_OFFSET(0x216024D0)
#define UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_OFFSET UNITYSDK_OFFSET(0x21602510)
#define UNITYENGINE_GUILAYOUTUTILITY_SELECTIDLIST_OFFSET UNITYSDK_OFFSET(0x215F86F0)
#define UNITYENGINE_GUILAYOUTUTILITY_BEGIN_OFFSET UNITYSDK_OFFSET(0x216025C0)
#define UNITYENGINE_GUILAYOUTUTILITY_BEGINCONTAINER_OFFSET UNITYSDK_OFFSET(0x21602740)
#define UNITYENGINE_GUILAYOUTUTILITY_BEGINWINDOW_OFFSET UNITYSDK_OFFSET(0x215F8930)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUT_OFFSET UNITYSDK_OFFSET(0x215F8BC0)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMEDITORWINDOW_OFFSET UNITYSDK_OFFSET(0x21602ED0)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMCONTAINER_OFFSET UNITYSDK_OFFSET(0x216032A0)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFREEGROUP_OFFSET UNITYSDK_OFFSET(0x21602870)
#define UNITYENGINE_GUILAYOUTUTILITY_LAYOUTSINGLEGROUP_OFFSET UNITYSDK_OFFSET(0x216029C0)
#define UNITYENGINE_GUILAYOUTUTILITY_CREATEGUILAYOUTGROUPINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0x21603650)
#define UNITYENGINE_GUILAYOUTUTILITY_BEGINLAYOUTGROUP_OFFSET UNITYSDK_OFFSET(0x215FC220)
#define UNITYENGINE_GUILAYOUTUTILITY_ENDLAYOUTGROUP_OFFSET UNITYSDK_OFFSET(0x215FC590)
#define UNITYENGINE_GUILAYOUTUTILITY_BEGINLAYOUTAREA_OFFSET UNITYSDK_OFFSET(0x215FCD40)
#define UNITYENGINE_GUILAYOUTUTILITY_GETRECT_OFFSET UNITYSDK_OFFSET(0x215FAB70)
#define UNITYENGINE_GUILAYOUTUTILITY_DOGETRECT_OFFSET UNITYSDK_OFFSET(0x216037C0)
#define UNITYENGINE_GUILAYOUTUTILITY_GETRECT_OFFSET_2 UNITYSDK_OFFSET(0x215FBEF0)
#define UNITYENGINE_GUILAYOUTUTILITY_DOGETRECT_OFFSET_2 UNITYSDK_OFFSET(0x21603E00)
#define UNITYENGINE_GUILAYOUTUTILITY_GET_SPACESTYLE_OFFSET UNITYSDK_OFFSET(0x215FBE70)
#define UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x21602500)
#define UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_INJECTED_OFFSET UNITYSDK_OFFSET(0x21602520)

namespace UnityEngine {
namespace offsets {
struct GUILayoutUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5193u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_SpaceStyle = 0xE0F0u;
    static constexpr ::std::uint32_t kStatic_current = 0xE0F8u;
    static constexpr ::std::uint32_t kStatic_s_StoredLayouts = 0xE100u;
    static constexpr ::std::uint32_t kStatic_s_StoredWindows = 0xE108u;
    static constexpr ::std::uint32_t kStatic_kDummyRect = 0x5320u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21604060u;
    static constexpr ::std::uintptr_t kRva_Internal_GetWindowRect = 0x216024D0u;
    static constexpr ::std::uintptr_t kRva_Internal_MoveWindow = 0x21602510u;
    static constexpr ::std::uintptr_t kRva_SelectIDList = 0x215F86F0u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x216025C0u;
    static constexpr ::std::uintptr_t kRva_BeginContainer = 0x21602740u;
    static constexpr ::std::uintptr_t kRva_BeginWindow = 0x215F8930u;
    static constexpr ::std::uintptr_t kRva_Layout = 0x215F8BC0u;
    static constexpr ::std::uintptr_t kRva_LayoutFromEditorWindow = 0x21602ED0u;
    static constexpr ::std::uintptr_t kRva_LayoutFromContainer = 0x216032A0u;
    static constexpr ::std::uintptr_t kRva_LayoutFreeGroup = 0x21602870u;
    static constexpr ::std::uintptr_t kRva_LayoutSingleGroup = 0x216029C0u;
    static constexpr ::std::uintptr_t kRva_CreateGUILayoutGroupInstanceOfType = 0x21603650u;
    static constexpr ::std::uintptr_t kRva_BeginLayoutGroup = 0x215FC220u;
    static constexpr ::std::uintptr_t kRva_EndLayoutGroup = 0x215FC590u;
    static constexpr ::std::uintptr_t kRva_BeginLayoutArea = 0x215FCD40u;
    static constexpr ::std::uintptr_t kRva_GetRect = 0x215FAB70u;
    static constexpr ::std::uintptr_t kRva_DoGetRect = 0x216037C0u;
    static constexpr ::std::uintptr_t kRva_GetRect_2 = 0x215FBEF0u;
    static constexpr ::std::uintptr_t kRva_DoGetRect_2 = 0x21603E00u;
    static constexpr ::std::uintptr_t kRva_get_spaceStyle = 0x215FBE70u;
    static constexpr ::std::uintptr_t kRva_Internal_GetWindowRect_Injected = 0x21602500u;
    static constexpr ::std::uintptr_t kRva_Internal_MoveWindow_Injected = 0x21602520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUILayoutUtility_TypeDefinitionIndex = 5193u;
#pragma pack(push, 1)
class GUILayoutUtility : public ::Il2CppObject {
public:
    using LayoutCache = ::UnityEngine::GUILayoutUtility__LayoutCache;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GUIStyle** StaticGet_s_SpaceStyle() noexcept {
        return reinterpret_cast<::UnityEngine::GUIStyle**>(::Il2CppClass::GetStaticFieldFromIndex(GUILayoutUtility_TypeDefinitionIndex, 0xE0F0u));
    }
    [[nodiscard]] static ::UnityEngine::GUILayoutUtility__LayoutCache** StaticGet_current() noexcept {
        return reinterpret_cast<::UnityEngine::GUILayoutUtility__LayoutCache**>(::Il2CppClass::GetStaticFieldFromIndex(GUILayoutUtility_TypeDefinitionIndex, 0xE0F8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::UnityEngine::GUILayoutUtility__LayoutCache*>** StaticGet_s_StoredLayouts() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::GUILayoutUtility__LayoutCache*>**>(::Il2CppClass::GetStaticFieldFromIndex(GUILayoutUtility_TypeDefinitionIndex, 0xE100u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::UnityEngine::GUILayoutUtility__LayoutCache*>** StaticGet_s_StoredWindows() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::GUILayoutUtility__LayoutCache*>**>(::Il2CppClass::GetStaticFieldFromIndex(GUILayoutUtility_TypeDefinitionIndex, 0xE108u));
    }
    [[nodiscard]] static ::UnityEngine::Rect* StaticGet_kDummyRect() noexcept {
        return reinterpret_cast<::UnityEngine::Rect*>(::Il2CppClass::GetStaticFieldFromIndex(GUILayoutUtility_TypeDefinitionIndex, 0x5320u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21604060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Internal_GetWindowRect = ::UnityEngine::Rect (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Internal_GetWindowRect { static constexpr ::std::uintptr_t rva = 0x216024D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetWindowRect"; using Fn = Fn_Internal_GetWindowRect; };
    static ::UnityEngine::Rect Internal_GetWindowRect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_MoveWindow = ::System::Void (*)(::System::Int32, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_Internal_MoveWindow { static constexpr ::std::uintptr_t rva = 0x21602510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_MoveWindow"; using Fn = Fn_Internal_MoveWindow; };
    static ::System::Void Internal_MoveWindow(::System::Int32 a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SelectIDList = ::UnityEngine::GUILayoutUtility__LayoutCache* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SelectIDList { static constexpr ::std::uintptr_t rva = 0x215F86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectIDList"; using Fn = Fn_SelectIDList; };
    static ::UnityEngine::GUILayoutUtility__LayoutCache* SelectIDList(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_SELECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUILayoutUtility__LayoutCache* (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_SELECTIDLIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Begin = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x216025C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    static ::System::Void Begin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_BEGIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginContainer = ::System::Void (*)(::UnityEngine::GUILayoutUtility__LayoutCache*, const ::MethodInfo*);
    struct Hook_BeginContainer { static constexpr ::std::uintptr_t rva = 0x21602740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginContainer"; using Fn = Fn_BeginContainer; };
    static ::System::Void BeginContainer(::UnityEngine::GUILayoutUtility__LayoutCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_BEGINCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUILayoutUtility__LayoutCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_BEGINCONTAINER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginWindow = ::System::Void (*)(::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_BeginWindow { static constexpr ::std::uintptr_t rva = 0x215F8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginWindow"; using Fn = Fn_BeginWindow; };
    static ::System::Void BeginWindow(::System::Int32 a1, ::UnityEngine::GUIStyle* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_BEGINWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_BEGINWINDOW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Layout = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Layout { static constexpr ::std::uintptr_t rva = 0x215F8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Layout"; using Fn = Fn_Layout; };
    static ::System::Void Layout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_LAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_LAYOUT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LayoutFromEditorWindow = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LayoutFromEditorWindow { static constexpr ::std::uintptr_t rva = 0x21602ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LayoutFromEditorWindow"; using Fn = Fn_LayoutFromEditorWindow; };
    static ::System::Void LayoutFromEditorWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMEDITORWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMEDITORWINDOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LayoutFromContainer = ::System::Void (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LayoutFromContainer { static constexpr ::std::uintptr_t rva = 0x216032A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LayoutFromContainer"; using Fn = Fn_LayoutFromContainer; };
    static ::System::Void LayoutFromContainer(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFROMCONTAINER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LayoutFreeGroup = ::System::Void (*)(::UnityEngine::GUILayoutGroup*, const ::MethodInfo*);
    struct Hook_LayoutFreeGroup { static constexpr ::std::uintptr_t rva = 0x21602870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LayoutFreeGroup"; using Fn = Fn_LayoutFreeGroup; };
    static ::System::Void LayoutFreeGroup(::UnityEngine::GUILayoutGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFREEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUILayoutGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTFREEGROUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LayoutSingleGroup = ::System::Void (*)(::UnityEngine::GUILayoutGroup*, const ::MethodInfo*);
    struct Hook_LayoutSingleGroup { static constexpr ::std::uintptr_t rva = 0x216029C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LayoutSingleGroup"; using Fn = Fn_LayoutSingleGroup; };
    static ::System::Void LayoutSingleGroup(::UnityEngine::GUILayoutGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_LAYOUTSINGLEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUILayoutGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_LAYOUTSINGLEGROUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateGUILayoutGroupInstanceOfType = ::UnityEngine::GUILayoutGroup* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CreateGUILayoutGroupInstanceOfType { static constexpr ::std::uintptr_t rva = 0x21603650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGUILayoutGroupInstanceOfType"; using Fn = Fn_CreateGUILayoutGroupInstanceOfType; };
    static ::UnityEngine::GUILayoutGroup* CreateGUILayoutGroupInstanceOfType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_CREATEGUILAYOUTGROUPINSTANCEOFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUILayoutGroup* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_CREATEGUILAYOUTGROUPINSTANCEOFTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginLayoutGroup = ::UnityEngine::GUILayoutGroup* (*)(::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, ::System::Type*, const ::MethodInfo*);
    struct Hook_BeginLayoutGroup { static constexpr ::std::uintptr_t rva = 0x215FC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginLayoutGroup"; using Fn = Fn_BeginLayoutGroup; };
    static ::UnityEngine::GUILayoutGroup* BeginLayoutGroup(::UnityEngine::GUIStyle* a1, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_BEGINLAYOUTGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUILayoutGroup* (*)(::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_BEGINLAYOUTGROUP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndLayoutGroup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndLayoutGroup { static constexpr ::std::uintptr_t rva = 0x215FC590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndLayoutGroup"; using Fn = Fn_EndLayoutGroup; };
    static ::System::Void EndLayoutGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_ENDLAYOUTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_ENDLAYOUTGROUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginLayoutArea = ::UnityEngine::GUILayoutGroup* (*)(::UnityEngine::GUIStyle*, ::System::Type*, const ::MethodInfo*);
    struct Hook_BeginLayoutArea { static constexpr ::std::uintptr_t rva = 0x215FCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginLayoutArea"; using Fn = Fn_BeginLayoutArea; };
    static ::UnityEngine::GUILayoutGroup* BeginLayoutArea(::UnityEngine::GUIStyle* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_BEGINLAYOUTAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUILayoutGroup* (*)(::UnityEngine::GUIStyle*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_BEGINLAYOUTAREA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRect = ::UnityEngine::Rect (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_GetRect { static constexpr ::std::uintptr_t rva = 0x215FAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRect"; using Fn = Fn_GetRect; };
    static ::UnityEngine::Rect GetRect(::UnityEngine::GUIContent* a1, ::UnityEngine::GUIStyle* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_GETRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_GETRECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DoGetRect = ::UnityEngine::Rect (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_DoGetRect { static constexpr ::std::uintptr_t rva = 0x216037C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoGetRect"; using Fn = Fn_DoGetRect; };
    static ::UnityEngine::Rect DoGetRect(::UnityEngine::GUIContent* a1, ::UnityEngine::GUIStyle* a2, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_DOGETRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::GUIContent*, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_DOGETRECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRect_2 = ::UnityEngine::Rect (*)(::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_GetRect_2 { static constexpr ::std::uintptr_t rva = 0x215FBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRect"; using Fn = Fn_GetRect_2; };
    static ::UnityEngine::Rect GetRect_2(::System::Single a1, ::System::Single a2, ::UnityEngine::GUIStyle* a3, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_GETRECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_GETRECT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DoGetRect_2 = ::UnityEngine::Rect (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*);
    struct Hook_DoGetRect_2 { static constexpr ::std::uintptr_t rva = 0x21603E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoGetRect"; using Fn = Fn_DoGetRect_2; };
    static ::UnityEngine::Rect DoGetRect_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::GUIStyle* a5, ::Il2CppArray<::UnityEngine::GUILayoutOption*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_DOGETRECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::GUIStyle*, ::Il2CppArray<::UnityEngine::GUILayoutOption*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_DOGETRECT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_spaceStyle = ::UnityEngine::GUIStyle* (*)(const ::MethodInfo*);
    struct Hook_get_spaceStyle { static constexpr ::std::uintptr_t rva = 0x215FBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spaceStyle"; using Fn = Fn_get_spaceStyle; };
    static ::UnityEngine::GUIStyle* get_spaceStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_GET_SPACESTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GUIStyle* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_GET_SPACESTYLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Internal_GetWindowRect_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_Internal_GetWindowRect_Injected { static constexpr ::std::uintptr_t rva = 0x21602500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_GetWindowRect_Injected"; using Fn = Fn_Internal_GetWindowRect_Injected; };
    static ::System::Void Internal_GetWindowRect_Injected(::System::Int32 a1, ::UnityEngine::Rect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_GETWINDOWRECT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_MoveWindow_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_Internal_MoveWindow_Injected { static constexpr ::std::uintptr_t rva = 0x21602520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_MoveWindow_Injected"; using Fn = Fn_Internal_MoveWindow_Injected; };
    static ::System::Void Internal_MoveWindow_Injected(::System::Int32 a1, ::UnityEngine::Rect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUILAYOUTUTILITY_INTERNAL_MOVEWINDOW_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUILayoutUtility) == 0x10, "GUILayoutUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
