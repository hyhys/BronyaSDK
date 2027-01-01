#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x21656780)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_OFFSET_2 UNITYSDK_OFFSET(0x21651400)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETEVENTPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0x216567F0)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETTEMPORARYELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x21651490)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x21651450)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_OFFSET_2 UNITYSDK_OFFSET(0x21656B90)
#define UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_COMMITELEMENTUNDERPOINTERS_OFFSET UNITYSDK_OFFSET(0x216514D0)

namespace UnityEngine::UIElements {
namespace offsets {
struct ElementUnderPointer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5949u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingTopElementUnderPointer = 0x10u;
    static constexpr ::std::size_t kField_m_TopElementUnderPointer = 0x18u;
    static constexpr ::std::size_t kField_m_TriggerPointerEvent = 0x20u;
    static constexpr ::std::size_t kField_m_TriggerMouseEvent = 0x28u;
    static constexpr ::std::size_t kField_m_PickingPointerPositions = 0x30u;
    static constexpr ::std::size_t kField_m_IsPickingPointerTemporaries = 0x38u;
    static constexpr ::std::uintptr_t kRva_GetTopElementUnderPointer = 0x21656780u;
    static constexpr ::std::uintptr_t kRva_GetTopElementUnderPointer_2 = 0x21651400u;
    static constexpr ::std::uintptr_t kRva_GetEventPointerPosition = 0x216567F0u;
    static constexpr ::std::uintptr_t kRva_SetTemporaryElementUnderPointer = 0x21651490u;
    static constexpr ::std::uintptr_t kRva_SetElementUnderPointer = 0x21651450u;
    static constexpr ::std::uintptr_t kRva_SetElementUnderPointer_2 = 0x21656B90u;
    static constexpr ::std::uintptr_t kRva_CommitElementUnderPointers = 0x216514D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElementUnderPointer_TypeDefinitionIndex = 5949u;
#pragma pack(push, 1)
class ElementUnderPointer : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::UIElements::VisualElement*>* m_PendingTopElementUnderPointer; // 0x10
    ::Il2CppArray<::UnityEngine::UIElements::VisualElement*>* m_TopElementUnderPointer; // 0x18
    ::Il2CppArray<::UnityEngine::UIElements::IPointerEvent*>* m_TriggerPointerEvent; // 0x20
    ::Il2CppArray<::UnityEngine::UIElements::IMouseEvent*>* m_TriggerMouseEvent; // 0x28
    ::Il2CppArray<::UnityEngine::Vector2>* m_PickingPointerPositions; // 0x30
    ::Il2CppArray<::System::Boolean>* m_IsPickingPointerTemporaries; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTopElementUnderPointer = ::UnityEngine::UIElements::VisualElement* (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetTopElementUnderPointer { static constexpr ::std::uintptr_t rva = 0x21656780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopElementUnderPointer"; using Fn = Fn_GetTopElementUnderPointer; };
    ::UnityEngine::UIElements::VisualElement* GetTopElementUnderPointer(::System::Int32 a1, ::UnityEngine::Vector2* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::VisualElement* (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTopElementUnderPointer_2 = ::UnityEngine::UIElements::VisualElement* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTopElementUnderPointer_2 { static constexpr ::std::uintptr_t rva = 0x21651400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopElementUnderPointer"; using Fn = Fn_GetTopElementUnderPointer_2; };
    ::UnityEngine::UIElements::VisualElement* GetTopElementUnderPointer_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::VisualElement* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETTOPELEMENTUNDERPOINTER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEventPointerPosition = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_GetEventPointerPosition { static constexpr ::std::uintptr_t rva = 0x216567F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventPointerPosition"; using Fn = Fn_GetEventPointerPosition; };
    ::UnityEngine::Vector2 GetEventPointerPosition(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETEVENTPOINTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_GETEVENTPOINTERPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTemporaryElementUnderPointer = ::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_SetTemporaryElementUnderPointer { static constexpr ::std::uintptr_t rva = 0x21651490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTemporaryElementUnderPointer"; using Fn = Fn_SetTemporaryElementUnderPointer; };
    ::System::Void SetTemporaryElementUnderPointer(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::EventBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETTEMPORARYELEMENTUNDERPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETTEMPORARYELEMENTUNDERPOINTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetElementUnderPointer = ::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_SetElementUnderPointer { static constexpr ::std::uintptr_t rva = 0x21651450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetElementUnderPointer"; using Fn = Fn_SetElementUnderPointer; };
    ::System::Void SetElementUnderPointer(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::EventBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetElementUnderPointer_2 = ::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetElementUnderPointer_2 { static constexpr ::std::uintptr_t rva = 0x21656B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetElementUnderPointer"; using Fn = Fn_SetElementUnderPointer_2; };
    ::System::Void SetElementUnderPointer_2(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::EventBase* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_SETELEMENTUNDERPOINTER_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CommitElementUnderPointers = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventDispatcher*, const ::MethodInfo*);
    struct Hook_CommitElementUnderPointers { static constexpr ::std::uintptr_t rva = 0x216514D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitElementUnderPointers"; using Fn = Fn_CommitElementUnderPointers; };
    ::System::Void CommitElementUnderPointers(::UnityEngine::UIElements::EventDispatcher* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_COMMITELEMENTUNDERPOINTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventDispatcher*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_ELEMENTUNDERPOINTER_COMMITELEMENTUNDERPOINTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElementUnderPointer) == 0x40, "ElementUnderPointer size mismatch");
static_assert(offsetof(ElementUnderPointer, m_PendingTopElementUnderPointer) == 0x10, "ElementUnderPointer.m_PendingTopElementUnderPointer offset mismatch");
static_assert(offsetof(ElementUnderPointer, m_TopElementUnderPointer) == 0x18, "ElementUnderPointer.m_TopElementUnderPointer offset mismatch");
static_assert(offsetof(ElementUnderPointer, m_TriggerPointerEvent) == 0x20, "ElementUnderPointer.m_TriggerPointerEvent offset mismatch");
static_assert(offsetof(ElementUnderPointer, m_TriggerMouseEvent) == 0x28, "ElementUnderPointer.m_TriggerMouseEvent offset mismatch");
static_assert(offsetof(ElementUnderPointer, m_PickingPointerPositions) == 0x30, "ElementUnderPointer.m_PickingPointerPositions offset mismatch");
static_assert(offsetof(ElementUnderPointer, m_IsPickingPointerTemporaries) == 0x38, "ElementUnderPointer.m_IsPickingPointerTemporaries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
