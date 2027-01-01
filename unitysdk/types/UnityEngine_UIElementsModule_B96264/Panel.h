#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/ProfilerMarker.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_IMGUIModule_C43923/EventInterests.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/BaseVisualElementPanel.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/ContextType.h"

#define UNITYENGINE_UIELEMENTS_PANEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x21663840)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_VISUALTREE_OFFSET UNITYSDK_OFFSET(0x21650F70)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_DISPATCHER_OFFSET UNITYSDK_OFFSET(0x21662850)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_OWNEROBJECT_OFFSET UNITYSDK_OFFSET(0x21662860)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_CONTEXTTYPE_OFFSET UNITYSDK_OFFSET(0x21662870)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_FOCUSCONTROLLER_OFFSET UNITYSDK_OFFSET(0x21662880)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUIEVENTINTERESTS_OFFSET UNITYSDK_OFFSET(0x21662890)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUICONTAINERSCOUNT_OFFSET UNITYSDK_OFFSET(0x216628A0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_ROOTIMGUICONTAINER_OFFSET UNITYSDK_OFFSET(0x216628B0)
#define UNITYENGINE_UIELEMENTS_PANEL_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x216628C0)
#define UNITYENGINE_UIELEMENTS_PANEL_PICKALL_OFFSET UNITYSDK_OFFSET(0x216628D0)
#define UNITYENGINE_UIELEMENTS_PANEL_PERFORMPICK_OFFSET UNITYSDK_OFFSET(0x21662940)
#define UNITYENGINE_UIELEMENTS_PANEL_PICK_OFFSET UNITYSDK_OFFSET(0x21660C10)
#define UNITYENGINE_UIELEMENTS_PANEL_VALIDATELAYOUT_OFFSET UNITYSDK_OFFSET(0x216630A0)
#define UNITYENGINE_UIELEMENTS_PANEL_UPDATEFORREPAINT_OFFSET UNITYSDK_OFFSET(0x216633C0)
#define UNITYENGINE_UIELEMENTS_PANEL_REPAINT_OFFSET UNITYSDK_OFFSET(0x21663450)
#define UNITYENGINE_UIELEMENTS_PANEL_ONVERSIONCHANGED_OFFSET UNITYSDK_OFFSET(0x21663670)

namespace UnityEngine::UIElements {
namespace offsets {
struct Panel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5911u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootContainer = 0x30u;
    static constexpr ::std::size_t kField_m_VisualTreeUpdater = 0x38u;
    static constexpr ::std::size_t kField_m_Version = 0x40u;
    static constexpr ::std::size_t kField_m_RepaintVersion = 0x44u;
    static constexpr ::std::size_t kField_m_MarkerUpdate = 0x48u;
    static constexpr ::std::size_t kField__dispatcher_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField__ownerObject_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField__contextType_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField__focusController_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IMGUIEventInterests_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IMGUIContainersCount_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField__rootIMGUIContainer_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ValidatingLayout = 0x80u;
    static constexpr ::std::uint32_t kStatic_s_MarkerPickAll = 0x79D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21663840u;
    static constexpr ::std::uintptr_t kRva_get_visualTree = 0x21650F70u;
    static constexpr int kSlot_get_visualTree = 20;
    static constexpr ::std::uintptr_t kRva_get_dispatcher = 0x21662850u;
    static constexpr int kSlot_get_dispatcher = 21;
    static constexpr ::std::uintptr_t kRva_get_ownerObject = 0x21662860u;
    static constexpr int kSlot_get_ownerObject = 10;
    static constexpr ::std::uintptr_t kRva_get_contextType = 0x21662870u;
    static constexpr int kSlot_get_contextType = 22;
    static constexpr ::std::uintptr_t kRva_get_focusController = 0x21662880u;
    static constexpr int kSlot_get_focusController = 13;
    static constexpr ::std::uintptr_t kRva_get_IMGUIEventInterests = 0x21662890u;
    static constexpr int kSlot_get_IMGUIEventInterests = 9;
    static constexpr ::std::uintptr_t kRva_get_IMGUIContainersCount = 0x216628A0u;
    static constexpr int kSlot_get_IMGUIContainersCount = 11;
    static constexpr ::std::uintptr_t kRva_get_rootIMGUIContainer = 0x216628B0u;
    static constexpr int kSlot_get_rootIMGUIContainer = 12;
    static constexpr ::std::uintptr_t kRva_get_version = 0x216628C0u;
    static constexpr int kSlot_get_version = 17;
    static constexpr ::std::uintptr_t kRva_PickAll = 0x216628D0u;
    static constexpr ::std::uintptr_t kRva_PerformPick = 0x21662940u;
    static constexpr ::std::uintptr_t kRva_Pick = 0x21660C10u;
    static constexpr int kSlot_Pick = 23;
    static constexpr ::std::uintptr_t kRva_ValidateLayout = 0x216630A0u;
    static constexpr int kSlot_ValidateLayout = 16;
    static constexpr ::std::uintptr_t kRva_UpdateForRepaint = 0x216633C0u;
    static constexpr ::std::uintptr_t kRva_Repaint = 0x21663450u;
    static constexpr int kSlot_Repaint = 15;
    static constexpr ::std::uintptr_t kRva_OnVersionChanged = 0x21663670u;
    static constexpr int kSlot_OnVersionChanged = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Panel_TypeDefinitionIndex = 5911u;
#pragma pack(push, 1)
class Panel : public ::UnityEngine::UIElements::BaseVisualElementPanel {
public:
    ::UnityEngine::UIElements::VisualElement* m_RootContainer; // 0x30
    ::UnityEngine::UIElements::VisualTreeUpdater* m_VisualTreeUpdater; // 0x38
    ::System::UInt32 m_Version; // 0x40
    ::System::UInt32 m_RepaintVersion; // 0x44
    ::Unity::Profiling::ProfilerMarker m_MarkerUpdate; // 0x48
    ::UnityEngine::UIElements::EventDispatcher* _dispatcher_k_u_BackingField; // 0x50
    ::UnityEngine::ScriptableObject* _ownerObject_k_u_BackingField; // 0x58
    ::UnityEngine::UIElements::ContextType _contextType_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::UnityEngine::UIElements::FocusController* _focusController_k_u_BackingField; // 0x68
    ::UnityEngine::EventInterests m_IMGUIEventInterests_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x72[0x2];
    ::System::Int32 m_IMGUIContainersCount_k_u_BackingField; // 0x74
    ::UnityEngine::UIElements::IMGUIContainer* _rootIMGUIContainer_k_u_BackingField; // 0x78
    ::System::Boolean m_ValidatingLayout; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerPickAll() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(Panel_TypeDefinitionIndex, 0x79D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21663840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_visualTree = ::UnityEngine::UIElements::VisualElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_visualTree { static constexpr ::std::uintptr_t rva = 0x21650F70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_visualTree"; using Fn = Fn_get_visualTree; };
    ::UnityEngine::UIElements::VisualElement* get_visualTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_GET_VISUALTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::VisualElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_GET_VISUALTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::VisualElement* CallVirtual_get_visualTree() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::VisualElement*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_dispatcher = ::UnityEngine::UIElements::EventDispatcher* (*)(void*, const ::MethodInfo*);
    struct Hook_get_dispatcher { static constexpr ::std::uintptr_t rva = 0x21662850u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_dispatcher"; using Fn = Fn_get_dispatcher; };
    ::UnityEngine::UIElements::EventDispatcher* get_dispatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_GET_DISPATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::EventDispatcher* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_GET_DISPATCHER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::EventDispatcher* CallVirtual_get_dispatcher() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::EventDispatcher*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_ownerObject = ::UnityEngine::ScriptableObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ownerObject { static constexpr ::std::uintptr_t rva = 0x21662860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ownerObject"; using Fn = Fn_get_ownerObject; };
    ::UnityEngine::ScriptableObject* get_ownerObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_GET_OWNEROBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ScriptableObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_GET_OWNEROBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::ScriptableObject* CallVirtual_get_ownerObject() {
        return ::unitysdk::invoke_virtual<::UnityEngine::ScriptableObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_contextType = ::UnityEngine::UIElements::ContextType (*)(void*, const ::MethodInfo*);
    struct Hook_get_contextType { static constexpr ::std::uintptr_t rva = 0x21662870u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_contextType"; using Fn = Fn_get_contextType; };
    ::UnityEngine::UIElements::ContextType get_contextType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_GET_CONTEXTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::ContextType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_GET_CONTEXTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::ContextType CallVirtual_get_contextType() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::ContextType>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_focusController = ::UnityEngine::UIElements::FocusController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_focusController { static constexpr ::std::uintptr_t rva = 0x21662880u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_focusController"; using Fn = Fn_get_focusController; };
    ::UnityEngine::UIElements::FocusController* get_focusController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_GET_FOCUSCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::FocusController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_GET_FOCUSCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::FocusController* CallVirtual_get_focusController() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::FocusController*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IMGUIEventInterests = ::UnityEngine::EventInterests (*)(void*, const ::MethodInfo*);
    struct Hook_get_IMGUIEventInterests { static constexpr ::std::uintptr_t rva = 0x21662890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IMGUIEventInterests"; using Fn = Fn_get_IMGUIEventInterests; };
    ::UnityEngine::EventInterests get_IMGUIEventInterests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUIEVENTINTERESTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventInterests (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUIEVENTINTERESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::EventInterests CallVirtual_get_IMGUIEventInterests() {
        return ::unitysdk::invoke_virtual<::UnityEngine::EventInterests>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IMGUIContainersCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IMGUIContainersCount { static constexpr ::std::uintptr_t rva = 0x216628A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IMGUIContainersCount"; using Fn = Fn_get_IMGUIContainersCount; };
    ::System::Int32 get_IMGUIContainersCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUICONTAINERSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_GET_IMGUICONTAINERSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_IMGUIContainersCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_rootIMGUIContainer = ::UnityEngine::UIElements::IMGUIContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootIMGUIContainer { static constexpr ::std::uintptr_t rva = 0x216628B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_rootIMGUIContainer"; using Fn = Fn_get_rootIMGUIContainer; };
    ::UnityEngine::UIElements::IMGUIContainer* get_rootIMGUIContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_GET_ROOTIMGUICONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IMGUIContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_GET_ROOTIMGUICONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::IMGUIContainer* CallVirtual_get_rootIMGUIContainer() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::IMGUIContainer*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_version { static constexpr ::std::uintptr_t rva = 0x216628C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_version"; using Fn = Fn_get_version; };
    ::System::UInt32 get_version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_version() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_PickAll = ::UnityEngine::UIElements::VisualElement* (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2, ::Il2CppList<::UnityEngine::UIElements::VisualElement*>*, const ::MethodInfo*);
    struct Hook_PickAll { static constexpr ::std::uintptr_t rva = 0x216628D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PickAll"; using Fn = Fn_PickAll; };
    static ::UnityEngine::UIElements::VisualElement* PickAll(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::Vector2 a2, ::Il2CppList<::UnityEngine::UIElements::VisualElement*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_PICKALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::VisualElement* (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2, ::Il2CppList<::UnityEngine::UIElements::VisualElement*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_PICKALL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PerformPick = ::UnityEngine::UIElements::VisualElement* (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2, ::Il2CppList<::UnityEngine::UIElements::VisualElement*>*, const ::MethodInfo*);
    struct Hook_PerformPick { static constexpr ::std::uintptr_t rva = 0x21662940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformPick"; using Fn = Fn_PerformPick; };
    static ::UnityEngine::UIElements::VisualElement* PerformPick(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::Vector2 a2, ::Il2CppList<::UnityEngine::UIElements::VisualElement*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_PERFORMPICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::VisualElement* (*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Vector2, ::Il2CppList<::UnityEngine::UIElements::VisualElement*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_PERFORMPICK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Pick = ::UnityEngine::UIElements::VisualElement* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Pick { static constexpr ::std::uintptr_t rva = 0x21660C10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Pick"; using Fn = Fn_Pick; };
    ::UnityEngine::UIElements::VisualElement* Pick(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_PICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::VisualElement* (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_PICK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::UIElements::VisualElement* CallVirtual_Pick(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::VisualElement*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_ValidateLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateLayout { static constexpr ::std::uintptr_t rva = 0x216630A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ValidateLayout"; using Fn = Fn_ValidateLayout; };
    ::System::Void ValidateLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_VALIDATELAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_VALIDATELAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ValidateLayout() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_UpdateForRepaint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateForRepaint { static constexpr ::std::uintptr_t rva = 0x216633C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateForRepaint"; using Fn = Fn_UpdateForRepaint; };
    ::System::Void UpdateForRepaint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_UPDATEFORREPAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_UPDATEFORREPAINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Repaint = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_Repaint { static constexpr ::std::uintptr_t rva = 0x21663450u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Repaint"; using Fn = Fn_Repaint; };
    ::System::Void Repaint(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_REPAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_REPAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Repaint(::UnityEngine::Event* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnVersionChanged = ::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType, const ::MethodInfo*);
    struct Hook_OnVersionChanged { static constexpr ::std::uintptr_t rva = 0x21663670u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnVersionChanged"; using Fn = Fn_OnVersionChanged; };
    ::System::Void OnVersionChanged(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::VersionChangeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_PANEL_ONVERSIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_PANEL_ONVERSIONCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnVersionChanged(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::VersionChangeType a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Panel) == 0x88, "Panel size mismatch");
static_assert(offsetof(Panel, m_RootContainer) == 0x30, "Panel.m_RootContainer offset mismatch");
static_assert(offsetof(Panel, m_VisualTreeUpdater) == 0x38, "Panel.m_VisualTreeUpdater offset mismatch");
static_assert(offsetof(Panel, m_Version) == 0x40, "Panel.m_Version offset mismatch");
static_assert(offsetof(Panel, m_RepaintVersion) == 0x44, "Panel.m_RepaintVersion offset mismatch");
static_assert(offsetof(Panel, m_MarkerUpdate) == 0x48, "Panel.m_MarkerUpdate offset mismatch");
static_assert(offsetof(Panel, _dispatcher_k_u_BackingField) == 0x50, "Panel._dispatcher_k_u_BackingField offset mismatch");
static_assert(offsetof(Panel, _ownerObject_k_u_BackingField) == 0x58, "Panel._ownerObject_k_u_BackingField offset mismatch");
static_assert(offsetof(Panel, _contextType_k_u_BackingField) == 0x60, "Panel._contextType_k_u_BackingField offset mismatch");
static_assert(offsetof(Panel, _focusController_k_u_BackingField) == 0x68, "Panel._focusController_k_u_BackingField offset mismatch");
static_assert(offsetof(Panel, m_IMGUIEventInterests_k_u_BackingField) == 0x70, "Panel.m_IMGUIEventInterests_k_u_BackingField offset mismatch");
static_assert(offsetof(Panel, m_IMGUIContainersCount_k_u_BackingField) == 0x74, "Panel.m_IMGUIContainersCount_k_u_BackingField offset mismatch");
static_assert(offsetof(Panel, _rootIMGUIContainer_k_u_BackingField) == 0x78, "Panel._rootIMGUIContainer_k_u_BackingField offset mismatch");
static_assert(offsetof(Panel, m_ValidatingLayout) == 0x80, "Panel.m_ValidatingLayout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
