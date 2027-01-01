#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2166CFE0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_MAKECURRENTIMGUICONTAINERDIRTY_OFFSET UNITYSDK_OFFSET(0x2166D410)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_TAKECAPTURE_OFFSET UNITYSDK_OFFSET(0x2166D530)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_RELEASECAPTURE_OFFSET UNITYSDK_OFFSET(0x2166D740)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x2166D750)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_REMOVECACHEDPANEL_OFFSET UNITYSDK_OFFSET(0x21650E50)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CLEANUPROOTS_OFFSET UNITYSDK_OFFSET(0x2166DFF0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_ENDCONTAINERGUIFROMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x2166E060)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_BEGINCONTAINERGUI_OFFSET UNITYSDK_OFFSET(0x2165E040)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_ENDCONTAINERGUI_OFFSET UNITYSDK_OFFSET(0x2165E360)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_OFFSET UNITYSDK_OFFSET(0x2166E1C0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_OFFSET_2 UNITYSDK_OFFSET(0x2166E230)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_DODISPATCH_OFFSET UNITYSDK_OFFSET(0x2166D8A0)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETALLPANELS_OFFSET UNITYSDK_OFFSET(0x2166CD30)
#define UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETPANELSITERATOR_OFFSET UNITYSDK_OFFSET(0x2166E740)

namespace UnityEngine::UIElements {
namespace offsets {
struct UIElementsUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5919u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_UIElementsCache = 0x1E7B0u;
    static constexpr ::std::uint32_t kStatic_s_RepaintProfilerMarkerName = 0x1E7B8u;
    static constexpr ::std::uint32_t kStatic_s_ContainerStack = 0x1E7C0u;
    static constexpr ::std::uint32_t kStatic_s_EventInstance = 0x1E7C8u;
    static constexpr ::std::uint32_t kStatic_s_EventProfilerMarkerName = 0x1E7D0u;
    static constexpr ::std::uint32_t kStatic_editorPlayModeTintColor = 0x7890u;
    static constexpr ::std::uint32_t kStatic_s_EventProfilerMarker = 0x78A0u;
    static constexpr ::std::uint32_t kStatic_s_RepaintProfilerMarker = 0x78A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2166CFE0u;
    static constexpr ::std::uintptr_t kRva_MakeCurrentIMGUIContainerDirty = 0x2166D410u;
    static constexpr ::std::uintptr_t kRva_TakeCapture = 0x2166D530u;
    static constexpr ::std::uintptr_t kRva_ReleaseCapture = 0x2166D740u;
    static constexpr ::std::uintptr_t kRva_ProcessEvent = 0x2166D750u;
    static constexpr ::std::uintptr_t kRva_RemoveCachedPanel = 0x21650E50u;
    static constexpr ::std::uintptr_t kRva_CleanupRoots = 0x2166DFF0u;
    static constexpr ::std::uintptr_t kRva_EndContainerGUIFromException = 0x2166E060u;
    static constexpr ::std::uintptr_t kRva_BeginContainerGUI = 0x2165E040u;
    static constexpr ::std::uintptr_t kRva_EndContainerGUI = 0x2165E360u;
    static constexpr ::std::uintptr_t kRva_CreateEvent_ = 0x2166E1C0u;
    static constexpr ::std::uintptr_t kRva_CreateEvent__2 = 0x2166E230u;
    static constexpr ::std::uintptr_t kRva_DoDispatch = 0x2166D8A0u;
    static constexpr ::std::uintptr_t kRva_GetAllPanels = 0x2166CD30u;
    static constexpr ::std::uintptr_t kRva_GetPanelsIterator = 0x2166E740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIElementsUtility_TypeDefinitionIndex = 5919u;
#pragma pack(push, 1)
class UIElementsUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::UnityEngine::UIElements::Panel*>** StaticGet_s_UIElementsCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::UIElements::Panel*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsUtility_TypeDefinitionIndex, 0x1E7B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_s_RepaintProfilerMarkerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsUtility_TypeDefinitionIndex, 0x1E7B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_ContainerStack() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsUtility_TypeDefinitionIndex, 0x1E7C0u));
    }
    [[nodiscard]] static ::UnityEngine::Event** StaticGet_s_EventInstance() noexcept {
        return reinterpret_cast<::UnityEngine::Event**>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsUtility_TypeDefinitionIndex, 0x1E7C8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_s_EventProfilerMarkerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsUtility_TypeDefinitionIndex, 0x1E7D0u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_editorPlayModeTintColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsUtility_TypeDefinitionIndex, 0x7890u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_s_EventProfilerMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsUtility_TypeDefinitionIndex, 0x78A0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_s_RepaintProfilerMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(UIElementsUtility_TypeDefinitionIndex, 0x78A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2166CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MakeCurrentIMGUIContainerDirty = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MakeCurrentIMGUIContainerDirty { static constexpr ::std::uintptr_t rva = 0x2166D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeCurrentIMGUIContainerDirty"; using Fn = Fn_MakeCurrentIMGUIContainerDirty; };
    static ::System::Void MakeCurrentIMGUIContainerDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_MAKECURRENTIMGUICONTAINERDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_MAKECURRENTIMGUICONTAINERDIRTY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TakeCapture = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TakeCapture { static constexpr ::std::uintptr_t rva = 0x2166D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeCapture"; using Fn = Fn_TakeCapture; };
    static ::System::Void TakeCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_TAKECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_TAKECAPTURE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseCapture = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseCapture { static constexpr ::std::uintptr_t rva = 0x2166D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCapture"; using Fn = Fn_ReleaseCapture; };
    static ::System::Void ReleaseCapture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_RELEASECAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_RELEASECAPTURE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ProcessEvent = ::System::Boolean (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ProcessEvent { static constexpr ::std::uintptr_t rva = 0x2166D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessEvent"; using Fn = Fn_ProcessEvent; };
    static ::System::Boolean ProcessEvent(::System::Int32 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_PROCESSEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_PROCESSEVENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveCachedPanel = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveCachedPanel { static constexpr ::std::uintptr_t rva = 0x21650E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveCachedPanel"; using Fn = Fn_RemoveCachedPanel; };
    static ::System::Void RemoveCachedPanel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_REMOVECACHEDPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_REMOVECACHEDPANEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CleanupRoots = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupRoots { static constexpr ::std::uintptr_t rva = 0x2166DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupRoots"; using Fn = Fn_CleanupRoots; };
    static ::System::Void CleanupRoots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CLEANUPROOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CLEANUPROOTS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EndContainerGUIFromException = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_EndContainerGUIFromException { static constexpr ::std::uintptr_t rva = 0x2166E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndContainerGUIFromException"; using Fn = Fn_EndContainerGUIFromException; };
    static ::System::Boolean EndContainerGUIFromException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_ENDCONTAINERGUIFROMEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_ENDCONTAINERGUIFROMEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginContainerGUI = ::System::Void (*)(::UnityEngine::GUILayoutUtility__LayoutCache*, ::UnityEngine::Event*, ::UnityEngine::UIElements::IMGUIContainer*, const ::MethodInfo*);
    struct Hook_BeginContainerGUI { static constexpr ::std::uintptr_t rva = 0x2165E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginContainerGUI"; using Fn = Fn_BeginContainerGUI; };
    static ::System::Void BeginContainerGUI(::UnityEngine::GUILayoutUtility__LayoutCache* a1, ::UnityEngine::Event* a2, ::UnityEngine::UIElements::IMGUIContainer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_BEGINCONTAINERGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GUILayoutUtility__LayoutCache*, ::UnityEngine::Event*, ::UnityEngine::UIElements::IMGUIContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_BEGINCONTAINERGUI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EndContainerGUI = ::System::Void (*)(::UnityEngine::Event*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_EndContainerGUI { static constexpr ::std::uintptr_t rva = 0x2165E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndContainerGUI"; using Fn = Fn_EndContainerGUI; };
    static ::System::Void EndContainerGUI(::UnityEngine::Event* a1, ::UnityEngine::Rect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_ENDCONTAINERGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Event*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_ENDCONTAINERGUI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateEvent_ = ::UnityEngine::UIElements::EventBase* (*)(::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_CreateEvent_ { static constexpr ::std::uintptr_t rva = 0x2166E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEvent"; using Fn = Fn_CreateEvent_; };
    static ::UnityEngine::UIElements::EventBase* CreateEvent_(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::EventBase* (*)(::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateEvent__2 = ::UnityEngine::UIElements::EventBase* (*)(::UnityEngine::Event*, ::UnityEngine::EventType, const ::MethodInfo*);
    struct Hook_CreateEvent__2 { static constexpr ::std::uintptr_t rva = 0x2166E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEvent"; using Fn = Fn_CreateEvent__2; };
    static ::UnityEngine::UIElements::EventBase* CreateEvent__2(::UnityEngine::Event* a1, ::UnityEngine::EventType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::EventBase* (*)(::UnityEngine::Event*, ::UnityEngine::EventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_CREATEEVENT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DoDispatch = ::System::Boolean (*)(::UnityEngine::UIElements::BaseVisualElementPanel*, const ::MethodInfo*);
    struct Hook_DoDispatch { static constexpr ::std::uintptr_t rva = 0x2166D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoDispatch"; using Fn = Fn_DoDispatch; };
    static ::System::Boolean DoDispatch(::UnityEngine::UIElements::BaseVisualElementPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_DODISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::UIElements::BaseVisualElementPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_DODISPATCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllPanels = ::System::Void (*)(::Il2CppList<::UnityEngine::UIElements::Panel*>*, ::UnityEngine::UIElements::ContextType, const ::MethodInfo*);
    struct Hook_GetAllPanels { static constexpr ::std::uintptr_t rva = 0x2166CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPanels"; using Fn = Fn_GetAllPanels; };
    static ::System::Void GetAllPanels(::Il2CppList<::UnityEngine::UIElements::Panel*>* a1, ::UnityEngine::UIElements::ContextType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETALLPANELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::UIElements::Panel*>*, ::UnityEngine::UIElements::ContextType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETALLPANELS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPanelsIterator = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetPanelsIterator { static constexpr ::std::uintptr_t rva = 0x2166E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanelsIterator"; using Fn = Fn_GetPanelsIterator; };
    static ::Il2CppObject* GetPanelsIterator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETPANELSITERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_UIELEMENTSUTILITY_GETPANELSITERATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIElementsUtility) == 0x10, "UIElementsUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
