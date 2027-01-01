#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_BATCHANIMATIONEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFFF00)
#define RPG_CUSTOMRP_BATCHANIMATIONEVENT_EXECUTEEVENT_OFFSET UNITYSDK_OFFSET(0x1EC00250)
#define RPG_CUSTOMRP_BATCHANIMATIONEVENT_GETEVENTEXECUTORFUN_OFFSET UNITYSDK_OFFSET(0x1EC003B0)
#define RPG_CUSTOMRP_BATCHANIMATIONEVENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC003C0)
#define RPG_CUSTOMRP_BATCHANIMATIONEVENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC007B0)
#define RPG_CUSTOMRP_BATCHANIMATIONEVENT_BUILDEVENTMAP_OFFSET UNITYSDK_OFFSET(0x1EC00470)

namespace RPG::CustomRP {
namespace offsets {
struct BatchAnimationEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39182u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_events = 0x18u;
    static constexpr ::std::size_t kField_eventMap = 0x20u;
    static constexpr ::std::size_t kField_baCache = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFFF00u;
    static constexpr ::std::uintptr_t kRva_ExecuteEvent = 0x1EC00250u;
    static constexpr int kSlot_ExecuteEvent = 5;
    static constexpr ::std::uintptr_t kRva_GetEventExecutorFun = 0x1EC003B0u;
    static constexpr int kSlot_GetEventExecutorFun = 6;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC003C0u;
    static constexpr int kSlot_OnEnable = 7;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC007B0u;
    static constexpr int kSlot_OnDestroy = 8;
    static constexpr ::std::uintptr_t kRva_BuildEventMap = 0x1EC00470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationEvent_TypeDefinitionIndex = 39182u;
#pragma pack(push, 1)
class BatchAnimationEvent : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::CustomRP::BAEvent*>* events; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::CustomRP::BAEvent*>* eventMap; // 0x20
    ::UnityEngine::Rendering::BatchAnimation* baCache; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecuteEvent = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::Il2CppObject**, ::System::Int32, const ::MethodInfo*);
    struct Hook_ExecuteEvent { static constexpr ::std::uintptr_t rva = 0x1EC00250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ExecuteEvent"; using Fn = Fn_ExecuteEvent; };
    ::System::Void ExecuteEvent(::UnityEngine::Rendering::BatchAnimation* a1, ::Il2CppObject** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONEVENT_EXECUTEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::Il2CppObject**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONEVENT_EXECUTEEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ExecuteEvent(::UnityEngine::Rendering::BatchAnimation* a1, ::Il2CppObject** a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetEventExecutorFun = ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEventExecutorFun { static constexpr ::std::uintptr_t rva = 0x1EC003B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEventExecutorFun"; using Fn = Fn_GetEventExecutorFun; };
    ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* GetEventExecutorFun(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONEVENT_GETEVENTEXECUTORFUN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONEVENT_GETEVENTEXECUTORFUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun* CallVirtual_GetEventExecutorFun(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rendering::BatchAnimEventObjCB__ExecuteEventFun*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC003C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONEVENT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONEVENT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC007B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONEVENT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONEVENT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BuildEventMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildEventMap { static constexpr ::std::uintptr_t rva = 0x1EC00470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildEventMap"; using Fn = Fn_BuildEventMap; };
    ::System::Void BuildEventMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_BATCHANIMATIONEVENT_BUILDEVENTMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_BATCHANIMATIONEVENT_BUILDEVENTMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationEvent) == 0x30, "BatchAnimationEvent size mismatch");
static_assert(offsetof(BatchAnimationEvent, events) == 0x18, "BatchAnimationEvent.events offset mismatch");
static_assert(offsetof(BatchAnimationEvent, eventMap) == 0x20, "BatchAnimationEvent.eventMap offset mismatch");
static_assert(offsetof(BatchAnimationEvent, baCache) == 0x28, "BatchAnimationEvent.baCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
