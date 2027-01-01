#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0x21659750)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2165ACC0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_POINTERSTATE_OFFSET UNITYSDK_OFFSET(0x21659740)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_DISPATCHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x21659D70)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_DISPATCH_OFFSET UNITYSDK_OFFSET(0x216510B0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CLOSEGATE_OFFSET UNITYSDK_OFFSET(0x2165A3C0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_OPENGATE_OFFSET UNITYSDK_OFFSET(0x2165A3D0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENTQUEUE_OFFSET UNITYSDK_OFFSET(0x2165A480)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x21659D90)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_APPLYDISPATCHINGSTRATEGIES_OFFSET UNITYSDK_OFFSET(0x2165A8C0)

namespace UnityEngine::UIElements {
namespace offsets {
struct EventDispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5893u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DispatchingStrategies = 0x10u;
    static constexpr ::std::size_t kField_m_Queue = 0x18u;
    static constexpr ::std::size_t kField__pointerState_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GateCount = 0x28u;
    static constexpr ::std::size_t kField_m_DispatchContexts = 0x30u;
    static constexpr ::std::size_t kField_m_Immediate = 0x38u;
    static constexpr ::std::uint32_t kStatic_k_EventQueuePool = 0x1E190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21659750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2165ACC0u;
    static constexpr ::std::uintptr_t kRva_get_pointerState = 0x21659740u;
    static constexpr ::std::uintptr_t kRva_get_dispatchImmediately = 0x21659D70u;
    static constexpr ::std::uintptr_t kRva_Dispatch = 0x216510B0u;
    static constexpr ::std::uintptr_t kRva_CloseGate = 0x2165A3C0u;
    static constexpr ::std::uintptr_t kRva_OpenGate = 0x2165A3D0u;
    static constexpr ::std::uintptr_t kRva_ProcessEventQueue = 0x2165A480u;
    static constexpr ::std::uintptr_t kRva_ProcessEvent = 0x21659D90u;
    static constexpr ::std::uintptr_t kRva_ApplyDispatchingStrategies = 0x2165A8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDispatcher_TypeDefinitionIndex = 5893u;
#pragma pack(push, 1)
class EventDispatcher : public ::Il2CppObject {
public:
    using EventRecord = ::UnityEngine::UIElements::EventDispatcher__EventRecord;
    using DispatchContext = ::UnityEngine::UIElements::EventDispatcher__DispatchContext;
    ::Il2CppList<::UnityEngine::UIElements::IEventDispatchingStrategy*>* m_DispatchingStrategies; // 0x10
    ::Il2CppObject* m_Queue; // 0x18
    ::UnityEngine::UIElements::PointerDispatchState* _pointerState_k_u_BackingField; // 0x20
    ::System::UInt32 m_GateCount; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppObject* m_DispatchContexts; // 0x30
    ::System::Boolean m_Immediate; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_k_EventQueuePool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EventDispatcher_TypeDefinitionIndex, 0x1E190u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21659750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2165ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_pointerState = ::UnityEngine::UIElements::PointerDispatchState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointerState { static constexpr ::std::uintptr_t rva = 0x21659740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointerState"; using Fn = Fn_get_pointerState; };
    ::UnityEngine::UIElements::PointerDispatchState* get_pointerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_POINTERSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::PointerDispatchState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_POINTERSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_dispatchImmediately = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_dispatchImmediately { static constexpr ::std::uintptr_t rva = 0x21659D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dispatchImmediately"; using Fn = Fn_get_dispatchImmediately; };
    ::System::Boolean get_dispatchImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_DISPATCHIMMEDIATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_DISPATCHIMMEDIATELY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispatch = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, ::UnityEngine::UIElements::DispatchMode, const ::MethodInfo*);
    struct Hook_Dispatch { static constexpr ::std::uintptr_t rva = 0x216510B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispatch"; using Fn = Fn_Dispatch; };
    ::System::Void Dispatch(::UnityEngine::UIElements::EventBase* a1, ::UnityEngine::UIElements::IPanel* a2, ::UnityEngine::UIElements::DispatchMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_DISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, ::UnityEngine::UIElements::DispatchMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_DISPATCH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CloseGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseGate { static constexpr ::std::uintptr_t rva = 0x2165A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseGate"; using Fn = Fn_CloseGate; };
    ::System::Void CloseGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CLOSEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CLOSEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenGate { static constexpr ::std::uintptr_t rva = 0x2165A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenGate"; using Fn = Fn_OpenGate; };
    ::System::Void OpenGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_OPENGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_OPENGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessEventQueue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessEventQueue { static constexpr ::std::uintptr_t rva = 0x2165A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessEventQueue"; using Fn = Fn_ProcessEventQueue; };
    ::System::Void ProcessEventQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENTQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENTQUEUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessEvent = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*);
    struct Hook_ProcessEvent { static constexpr ::std::uintptr_t rva = 0x21659D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessEvent"; using Fn = Fn_ProcessEvent; };
    ::System::Void ProcessEvent(::UnityEngine::UIElements::EventBase* a1, ::UnityEngine::UIElements::IPanel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ApplyDispatchingStrategies = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyDispatchingStrategies { static constexpr ::std::uintptr_t rva = 0x2165A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDispatchingStrategies"; using Fn = Fn_ApplyDispatchingStrategies; };
    ::System::Void ApplyDispatchingStrategies(::UnityEngine::UIElements::EventBase* a1, ::UnityEngine::UIElements::IPanel* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_APPLYDISPATCHINGSTRATEGIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_APPLYDISPATCHINGSTRATEGIES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDispatcher) == 0x40, "EventDispatcher size mismatch");
static_assert(offsetof(EventDispatcher, m_DispatchingStrategies) == 0x10, "EventDispatcher.m_DispatchingStrategies offset mismatch");
static_assert(offsetof(EventDispatcher, m_Queue) == 0x18, "EventDispatcher.m_Queue offset mismatch");
static_assert(offsetof(EventDispatcher, _pointerState_k_u_BackingField) == 0x20, "EventDispatcher._pointerState_k_u_BackingField offset mismatch");
static_assert(offsetof(EventDispatcher, m_GateCount) == 0x28, "EventDispatcher.m_GateCount offset mismatch");
static_assert(offsetof(EventDispatcher, m_DispatchContexts) == 0x30, "EventDispatcher.m_DispatchContexts offset mismatch");
static_assert(offsetof(EventDispatcher, m_Immediate) == 0x38, "EventDispatcher.m_Immediate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
