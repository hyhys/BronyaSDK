#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_IMGUIModule_C43923/EventInterests.h"

#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21650C50)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21650D30)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_PIXELSPERPOINT_OFFSET UNITYSDK_OFFSET(0x21650EE0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DURINGLAYOUTPHASE_OFFSET UNITYSDK_OFFSET(0x21650FC0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_REPAINTDATA_OFFSET UNITYSDK_OFFSET(0x21650FD0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SENDEVENT_OFFSET UNITYSDK_OFFSET(0x21650FE0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x216513A0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x216513B0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GETTOPELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x216513C0)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SETELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x21651430)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_CLEARCACHEDELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x21651460)
#define UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_COMMITELEMENTUNDERPOINTERS_OFFSET UNITYSDK_OFFSET(0x216514A0)

namespace UnityEngine::UIElements {
namespace offsets {
struct BaseVisualElementPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5910u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PixelsPerPoint = 0x10u;
    static constexpr ::std::size_t kField__duringLayoutPhase_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField__repaintData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__disposed_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TopElementUnderPointers = 0x28u;
    static constexpr int kSlot_get_focusController = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21650C50u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21650D30u;
    static constexpr int kSlot_Dispose_2 = 14;
    static constexpr ::std::uintptr_t kRva_set_pixelsPerPoint = 0x21650EE0u;
    static constexpr ::std::uintptr_t kRva_get_duringLayoutPhase = 0x21650FC0u;
    static constexpr ::std::uintptr_t kRva_get_repaintData = 0x21650FD0u;
    static constexpr int kSlot_get_repaintData = 19;
    static constexpr int kSlot_get_visualTree = 4;
    static constexpr int kSlot_get_dispatcher = 5;
    static constexpr ::std::uintptr_t kRva_SendEvent = 0x21650FE0u;
    static constexpr int kSlot_get_contextType = 6;
    static constexpr ::std::uintptr_t kRva_get_disposed = 0x216513A0u;
    static constexpr ::std::uintptr_t kRva_set_disposed = 0x216513B0u;
    static constexpr ::std::uintptr_t kRva_GetTopElementUnderPointer = 0x216513C0u;
    static constexpr ::std::uintptr_t kRva_SetElementUnderPointer = 0x21651430u;
    static constexpr ::std::uintptr_t kRva_ClearCachedElementUnderPointer = 0x21651460u;
    static constexpr ::std::uintptr_t kRva_CommitElementUnderPointers = 0x216514A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseVisualElementPanel_TypeDefinitionIndex = 5910u;
#pragma pack(push, 1)
class BaseVisualElementPanel : public ::Il2CppObject {
public:
    ::System::Single m_PixelsPerPoint; // 0x10
    ::System::Boolean _duringLayoutPhase_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::UIElements::RepaintData* _repaintData_k_u_BackingField; // 0x18
    ::System::Boolean _disposed_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::UnityEngine::UIElements::ElementUnderPointer* m_TopElementUnderPointers; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    ::UnityEngine::UIElements::FocusController* CallVirtual_get_focusController() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::FocusController*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21650C50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21650D30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_set_pixelsPerPoint = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_pixelsPerPoint { static constexpr ::std::uintptr_t rva = 0x21650EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelsPerPoint"; using Fn = Fn_set_pixelsPerPoint; };
    ::System::Void set_pixelsPerPoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_PIXELSPERPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_PIXELSPERPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_duringLayoutPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_duringLayoutPhase { static constexpr ::std::uintptr_t rva = 0x21650FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_duringLayoutPhase"; using Fn = Fn_get_duringLayoutPhase; };
    ::System::Boolean get_duringLayoutPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DURINGLAYOUTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DURINGLAYOUTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_repaintData = ::UnityEngine::UIElements::RepaintData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_repaintData { static constexpr ::std::uintptr_t rva = 0x21650FD0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_repaintData"; using Fn = Fn_get_repaintData; };
    ::UnityEngine::UIElements::RepaintData* get_repaintData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_REPAINTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::RepaintData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_REPAINTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::RepaintData* CallVirtual_get_repaintData() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::RepaintData*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    ::UnityEngine::UIElements::VisualElement* CallVirtual_get_visualTree() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::VisualElement*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::UnityEngine::UIElements::EventDispatcher* CallVirtual_get_dispatcher() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::EventDispatcher*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SendEvent = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::DispatchMode, const ::MethodInfo*);
    struct Hook_SendEvent { static constexpr ::std::uintptr_t rva = 0x21650FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEvent"; using Fn = Fn_SendEvent; };
    ::System::Void SendEvent(::UnityEngine::UIElements::EventBase* a1, ::UnityEngine::UIElements::DispatchMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SENDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::DispatchMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SENDEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::UIElements::ContextType CallVirtual_get_contextType() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::ContextType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_disposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_disposed { static constexpr ::std::uintptr_t rva = 0x216513A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disposed"; using Fn = Fn_get_disposed; };
    ::System::Boolean get_disposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GET_DISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_disposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_disposed { static constexpr ::std::uintptr_t rva = 0x216513B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_disposed"; using Fn = Fn_set_disposed; };
    ::System::Void set_disposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_DISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SET_DISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopElementUnderPointer = ::UnityEngine::UIElements::VisualElement* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTopElementUnderPointer { static constexpr ::std::uintptr_t rva = 0x216513C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopElementUnderPointer"; using Fn = Fn_GetTopElementUnderPointer; };
    ::UnityEngine::UIElements::VisualElement* GetTopElementUnderPointer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GETTOPELEMENTUNDERPOINTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::VisualElement* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_GETTOPELEMENTUNDERPOINTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetElementUnderPointer = ::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_SetElementUnderPointer { static constexpr ::std::uintptr_t rva = 0x21651430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetElementUnderPointer"; using Fn = Fn_SetElementUnderPointer; };
    ::System::Void SetElementUnderPointer(::UnityEngine::UIElements::VisualElement* a1, ::UnityEngine::UIElements::EventBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SETELEMENTUNDERPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_SETELEMENTUNDERPOINTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearCachedElementUnderPointer = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*);
    struct Hook_ClearCachedElementUnderPointer { static constexpr ::std::uintptr_t rva = 0x21651460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedElementUnderPointer"; using Fn = Fn_ClearCachedElementUnderPointer; };
    ::System::Void ClearCachedElementUnderPointer(::UnityEngine::UIElements::EventBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_CLEARCACHEDELEMENTUNDERPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_CLEARCACHEDELEMENTUNDERPOINTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommitElementUnderPointers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CommitElementUnderPointers { static constexpr ::std::uintptr_t rva = 0x216514A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitElementUnderPointers"; using Fn = Fn_CommitElementUnderPointers; };
    ::System::Void CommitElementUnderPointers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_COMMITELEMENTUNDERPOINTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_BASEVISUALELEMENTPANEL_COMMITELEMENTUNDERPOINTERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseVisualElementPanel) == 0x30, "BaseVisualElementPanel size mismatch");
static_assert(offsetof(BaseVisualElementPanel, m_PixelsPerPoint) == 0x10, "BaseVisualElementPanel.m_PixelsPerPoint offset mismatch");
static_assert(offsetof(BaseVisualElementPanel, _duringLayoutPhase_k_u_BackingField) == 0x14, "BaseVisualElementPanel._duringLayoutPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseVisualElementPanel, _repaintData_k_u_BackingField) == 0x18, "BaseVisualElementPanel._repaintData_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseVisualElementPanel, _disposed_k_u_BackingField) == 0x20, "BaseVisualElementPanel._disposed_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseVisualElementPanel, m_TopElementUnderPointers) == 0x28, "BaseVisualElementPanel.m_TopElementUnderPointers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
