#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseInputModule.h"

#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x2167F640)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETPOINTERDATA_OFFSET UNITYSDK_OFFSET(0x2167DCC0)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_REMOVEPOINTERDATA_OFFSET UNITYSDK_OFFSET(0x2167DE70)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETTOUCHPOINTEREVENTDATA_OFFSET UNITYSDK_OFFSET(0x2167DED0)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_COPYFROMTO_OFFSET UNITYSDK_OFFSET(0x2167E090)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_STATEFORMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x2167E120)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETMOUSEPOINTEREVENTDATA_OFFSET UNITYSDK_OFFSET(0x2167E270)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETMOUSEPOINTEREVENTDATA_OFFSET_2 UNITYSDK_OFFSET(0x2167E2F0)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETLASTPOINTEREVENTDATA_OFFSET UNITYSDK_OFFSET(0x2167E860)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_SHOULDSTARTDRAG_OFFSET UNITYSDK_OFFSET(0x2167E8C0)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_PROCESSMOVE_OFFSET UNITYSDK_OFFSET(0x2167E900)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_PROCESSDRAG_OFFSET UNITYSDK_OFFSET(0x2167E940)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_ISPOINTEROVERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x2167EEC0)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_CLEARSELECTION_OFFSET UNITYSDK_OFFSET(0x2167EF30)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2167F180)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_DESELECTIFSELECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x2167F4E0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct PointerInputModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6964u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PointerData = 0x48u;
    static constexpr ::std::size_t kField_m_MouseState = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2167F640u;
    static constexpr ::std::uintptr_t kRva_GetPointerData = 0x2167DCC0u;
    static constexpr ::std::uintptr_t kRva_RemovePointerData = 0x2167DE70u;
    static constexpr ::std::uintptr_t kRva_GetTouchPointerEventData = 0x2167DED0u;
    static constexpr ::std::uintptr_t kRva_CopyFromTo = 0x2167E090u;
    static constexpr ::std::uintptr_t kRva_StateForMouseButton = 0x2167E120u;
    static constexpr ::std::uintptr_t kRva_GetMousePointerEventData = 0x2167E270u;
    static constexpr int kSlot_GetMousePointerEventData = 27;
    static constexpr ::std::uintptr_t kRva_GetMousePointerEventData_2 = 0x2167E2F0u;
    static constexpr int kSlot_GetMousePointerEventData_2 = 28;
    static constexpr ::std::uintptr_t kRva_GetLastPointerEventData = 0x2167E860u;
    static constexpr ::std::uintptr_t kRva_ShouldStartDrag = 0x2167E8C0u;
    static constexpr ::std::uintptr_t kRva_ProcessMove = 0x2167E900u;
    static constexpr int kSlot_ProcessMove = 29;
    static constexpr ::std::uintptr_t kRva_ProcessDrag = 0x2167E940u;
    static constexpr int kSlot_ProcessDrag = 30;
    static constexpr ::std::uintptr_t kRva_IsPointerOverGameObject = 0x2167EEC0u;
    static constexpr int kSlot_IsPointerOverGameObject = 21;
    static constexpr ::std::uintptr_t kRva_ClearSelection = 0x2167EF30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2167F180u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_DeselectIfSelectionChanged = 0x2167F4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerInputModule_TypeDefinitionIndex = 6964u;
#pragma pack(push, 1)
class PointerInputModule : public ::UnityEngine::EventSystems::BaseInputModule {
public:
    using ButtonState = ::UnityEngine::EventSystems::PointerInputModule__ButtonState;
    using MouseState = ::UnityEngine::EventSystems::PointerInputModule__MouseState;
    using MouseButtonEventData = ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData;
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::EventSystems::PointerEventData*>* m_PointerData; // 0x48
    ::UnityEngine::EventSystems::PointerInputModule__MouseState* m_MouseState; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2167F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPointerData = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::EventSystems::PointerEventData**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPointerData { static constexpr ::std::uintptr_t rva = 0x2167DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointerData"; using Fn = Fn_GetPointerData; };
    ::System::Boolean GetPointerData(::System::Int32 a1, ::UnityEngine::EventSystems::PointerEventData** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETPOINTERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::EventSystems::PointerEventData**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETPOINTERDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemovePointerData = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_RemovePointerData { static constexpr ::std::uintptr_t rva = 0x2167DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePointerData"; using Fn = Fn_RemovePointerData; };
    ::System::Void RemovePointerData(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_REMOVEPOINTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_REMOVEPOINTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTouchPointerEventData = ::UnityEngine::EventSystems::PointerEventData* (*)(void*, ::UnityEngine::Touch, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetTouchPointerEventData { static constexpr ::std::uintptr_t rva = 0x2167DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouchPointerEventData"; using Fn = Fn_GetTouchPointerEventData; };
    ::UnityEngine::EventSystems::PointerEventData* GetTouchPointerEventData(::UnityEngine::Touch a1, ::System::Boolean* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETTOUCHPOINTEREVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerEventData* (*)(void*, ::UnityEngine::Touch, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETTOUCHPOINTEREVENTDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyFromTo = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_CopyFromTo { static constexpr ::std::uintptr_t rva = 0x2167E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFromTo"; using Fn = Fn_CopyFromTo; };
    ::System::Void CopyFromTo(::UnityEngine::EventSystems::PointerEventData* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_COPYFROMTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_COPYFROMTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StateForMouseButton = ::UnityEngine::EventSystems::PointerEventData__FramePressState (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StateForMouseButton { static constexpr ::std::uintptr_t rva = 0x2167E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StateForMouseButton"; using Fn = Fn_StateForMouseButton; };
    ::UnityEngine::EventSystems::PointerEventData__FramePressState StateForMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_STATEFORMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerEventData__FramePressState (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_STATEFORMOUSEBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMousePointerEventData = ::UnityEngine::EventSystems::PointerInputModule__MouseState* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMousePointerEventData { static constexpr ::std::uintptr_t rva = 0x2167E270u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetMousePointerEventData"; using Fn = Fn_GetMousePointerEventData; };
    ::UnityEngine::EventSystems::PointerInputModule__MouseState* GetMousePointerEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETMOUSEPOINTEREVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerInputModule__MouseState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETMOUSEPOINTEREVENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::EventSystems::PointerInputModule__MouseState* CallVirtual_GetMousePointerEventData() {
        return ::unitysdk::invoke_virtual<::UnityEngine::EventSystems::PointerInputModule__MouseState*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_GetMousePointerEventData_2 = ::UnityEngine::EventSystems::PointerInputModule__MouseState* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMousePointerEventData_2 { static constexpr ::std::uintptr_t rva = 0x2167E2F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetMousePointerEventData"; using Fn = Fn_GetMousePointerEventData_2; };
    ::UnityEngine::EventSystems::PointerInputModule__MouseState* GetMousePointerEventData_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETMOUSEPOINTEREVENTDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerInputModule__MouseState* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETMOUSEPOINTEREVENTDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::EventSystems::PointerInputModule__MouseState* CallVirtual_GetMousePointerEventData_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::EventSystems::PointerInputModule__MouseState*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_GetLastPointerEventData = ::UnityEngine::EventSystems::PointerEventData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLastPointerEventData { static constexpr ::std::uintptr_t rva = 0x2167E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastPointerEventData"; using Fn = Fn_GetLastPointerEventData; };
    ::UnityEngine::EventSystems::PointerEventData* GetLastPointerEventData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETLASTPOINTEREVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerEventData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_GETLASTPOINTEREVENTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldStartDrag = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShouldStartDrag { static constexpr ::std::uintptr_t rva = 0x2167E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldStartDrag"; using Fn = Fn_ShouldStartDrag; };
    static ::System::Boolean ShouldStartDrag(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_SHOULDSTARTDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_SHOULDSTARTDRAG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProcessMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ProcessMove { static constexpr ::std::uintptr_t rva = 0x2167E900u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ProcessMove"; using Fn = Fn_ProcessMove; };
    ::System::Void ProcessMove(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_PROCESSMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_PROCESSMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessMove(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_ProcessDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ProcessDrag { static constexpr ::std::uintptr_t rva = 0x2167E940u; static constexpr int slot = 30; static constexpr ::std::string_view name = "ProcessDrag"; using Fn = Fn_ProcessDrag; };
    ::System::Void ProcessDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_PROCESSDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_PROCESSDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_IsPointerOverGameObject = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsPointerOverGameObject { static constexpr ::std::uintptr_t rva = 0x2167EEC0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "IsPointerOverGameObject"; using Fn = Fn_IsPointerOverGameObject; };
    ::System::Boolean IsPointerOverGameObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_ISPOINTEROVERGAMEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_ISPOINTEROVERGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPointerOverGameObject(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_ClearSelection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSelection { static constexpr ::std::uintptr_t rva = 0x2167EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSelection"; using Fn = Fn_ClearSelection; };
    ::System::Void ClearSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_CLEARSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_CLEARSELECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2167F180u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_DeselectIfSelectionChanged = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_DeselectIfSelectionChanged { static constexpr ::std::uintptr_t rva = 0x2167F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeselectIfSelectionChanged"; using Fn = Fn_DeselectIfSelectionChanged; };
    ::System::Void DeselectIfSelectionChanged(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_DESELECTIFSELECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_DESELECTIFSELECTIONCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerInputModule) == 0x58, "PointerInputModule size mismatch");
static_assert(offsetof(PointerInputModule, m_PointerData) == 0x48, "PointerInputModule.m_PointerData offset mismatch");
static_assert(offsetof(PointerInputModule, m_MouseState) == 0x50, "PointerInputModule.m_MouseState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
