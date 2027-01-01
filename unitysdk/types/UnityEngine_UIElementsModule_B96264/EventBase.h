#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/EventBase__EventPropagation.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/EventBase__LifeCycleStatus.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/PropagationPhase.h"

#define UNITYENGINE_UIELEMENTS_EVENTBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x21658C50)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_REGISTEREVENTTYPE_OFFSET UNITYSDK_OFFSET(0x21657990)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_EVENTTYPEID_OFFSET UNITYSDK_OFFSET(0x216579B0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x216579C0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x216579D0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0x216579E0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_TRIGGEREVENTID_OFFSET UNITYSDK_OFFSET(0x216579F0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SETTRIGGEREVENTID_OFFSET UNITYSDK_OFFSET(0x21657A00)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROPAGATION_OFFSET UNITYSDK_OFFSET(0x21657A10)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROPAGATION_OFFSET UNITYSDK_OFFSET(0x21657A20)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PATH_OFFSET UNITYSDK_OFFSET(0x21657A30)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PATH_OFFSET UNITYSDK_OFFSET(0x21658040)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_LIFECYCLESTATUS_OFFSET UNITYSDK_OFFSET(0x21658260)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_LIFECYCLESTATUS_OFFSET UNITYSDK_OFFSET(0x21658270)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_PREDISPATCH_OFFSET UNITYSDK_OFFSET(0x21658280)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_PREDISPATCH_OFFSET_2 UNITYSDK_OFFSET(0x21653360)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_POSTDISPATCH_OFFSET UNITYSDK_OFFSET(0x21658290)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_POSTDISPATCH_OFFSET_2 UNITYSDK_OFFSET(0x216582A0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_BUBBLES_OFFSET UNITYSDK_OFFSET(0x21657B00)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_TRICKLESDOWN_OFFSET UNITYSDK_OFFSET(0x21657AF0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_LEAFTARGET_OFFSET UNITYSDK_OFFSET(0x21658340)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_LEAFTARGET_OFFSET UNITYSDK_OFFSET(0x21658350)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x21655C00)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x21654520)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_SKIPELEMENTS_OFFSET UNITYSDK_OFFSET(0x21658360)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SKIP_OFFSET UNITYSDK_OFFSET(0x21653FD0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ISPROPAGATIONSTOPPED_OFFSET UNITYSDK_OFFSET(0x21653870)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ISPROPAGATIONSTOPPED_OFFSET UNITYSDK_OFFSET(0x21658370)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_STOPPROPAGATION_OFFSET UNITYSDK_OFFSET(0x216541E0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ISIMMEDIATEPROPAGATIONSTOPPED_OFFSET UNITYSDK_OFFSET(0x21658380)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ISIMMEDIATEPROPAGATIONSTOPPED_OFFSET UNITYSDK_OFFSET(0x21658390)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_STOPIMMEDIATEPROPAGATION_OFFSET UNITYSDK_OFFSET(0x216583A0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ISDEFAULTPREVENTED_OFFSET UNITYSDK_OFFSET(0x21653BF0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ISDEFAULTPREVENTED_OFFSET UNITYSDK_OFFSET(0x216583B0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_PREVENTDEFAULT_OFFSET UNITYSDK_OFFSET(0x216541F0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROPAGATIONPHASE_OFFSET UNITYSDK_OFFSET(0x216583C0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROPAGATIONPHASE_OFFSET UNITYSDK_OFFSET(0x216583D0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_CURRENTTARGET_OFFSET UNITYSDK_OFFSET(0x216583E0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_CURRENTTARGET_OFFSET UNITYSDK_OFFSET(0x216583F0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_DISPATCH_OFFSET UNITYSDK_OFFSET(0x216587E0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_DISPATCH_OFFSET UNITYSDK_OFFSET(0x216587F0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_MARKRECEIVEDBYDISPATCHER_OFFSET UNITYSDK_OFFSET(0x21658830)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_DISPATCHED_OFFSET UNITYSDK_OFFSET(0x21658900)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_DISPATCHED_OFFSET UNITYSDK_OFFSET(0x21658810)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROCESSED_OFFSET UNITYSDK_OFFSET(0x21658910)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROCESSED_OFFSET UNITYSDK_OFFSET(0x21658320)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_STOPDISPATCH_OFFSET UNITYSDK_OFFSET(0x21658920)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_STOPDISPATCH_OFFSET UNITYSDK_OFFSET(0x21655680)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROPAGATETOIMGUI_OFFSET UNITYSDK_OFFSET(0x21654200)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROPAGATETOIMGUI_OFFSET UNITYSDK_OFFSET(0x21655660)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_IMGUIEVENTISVALID_OFFSET UNITYSDK_OFFSET(0x21658930)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_IMGUIEVENTISVALID_OFFSET UNITYSDK_OFFSET(0x21658940)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_IMGUIEVENT_OFFSET UNITYSDK_OFFSET(0x21658580)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_IMGUIEVENT_OFFSET UNITYSDK_OFFSET(0x21658960)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ORIGINALMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x216589F0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ORIGINALMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x21658A00)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_INIT_OFFSET UNITYSDK_OFFSET(0x21658A10)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x21658A20)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_GET_POOLED_OFFSET UNITYSDK_OFFSET(0x21658CB0)
#define UNITYENGINE_UIELEMENTS_EVENTBASE_SET_POOLED_OFFSET UNITYSDK_OFFSET(0x21658C30)

namespace UnityEngine::UIElements {
namespace offsets {
struct EventBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5950u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__timestamp_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__eventId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__triggerEventId_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__propagation_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Path = 0x30u;
    static constexpr ::std::size_t kField__lifeCycleStatus_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__leafTarget_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Target = 0x48u;
    static constexpr ::std::size_t kField__skipElements_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField__propagationPhase_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentTarget = 0x60u;
    static constexpr ::std::size_t kField_m_ImguiEvent = 0x68u;
    static constexpr ::std::size_t kField__originalMousePosition_k_u_BackingField = 0x70u;
    static constexpr ::std::uint32_t kStatic_s_LastTypeId = 0x77B0u;
    static constexpr ::std::uint32_t kStatic_s_NextEventId = 0x77B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21658C50u;
    static constexpr ::std::uintptr_t kRva_RegisterEventType = 0x21657990u;
    static constexpr ::std::uintptr_t kRva_get_eventTypeId = 0x216579B0u;
    static constexpr int kSlot_get_eventTypeId = 5;
    static constexpr ::std::uintptr_t kRva_set_timestamp = 0x216579C0u;
    static constexpr ::std::uintptr_t kRva_get_eventId = 0x216579D0u;
    static constexpr ::std::uintptr_t kRva_set_eventId = 0x216579E0u;
    static constexpr ::std::uintptr_t kRva_set_triggerEventId = 0x216579F0u;
    static constexpr ::std::uintptr_t kRva_SetTriggerEventId = 0x21657A00u;
    static constexpr ::std::uintptr_t kRva_get_propagation = 0x21657A10u;
    static constexpr ::std::uintptr_t kRva_set_propagation = 0x21657A20u;
    static constexpr ::std::uintptr_t kRva_get_path = 0x21657A30u;
    static constexpr ::std::uintptr_t kRva_set_path = 0x21658040u;
    static constexpr ::std::uintptr_t kRva_get_lifeCycleStatus = 0x21658260u;
    static constexpr ::std::uintptr_t kRva_set_lifeCycleStatus = 0x21658270u;
    static constexpr ::std::uintptr_t kRva_PreDispatch = 0x21658280u;
    static constexpr int kSlot_PreDispatch = 6;
    static constexpr ::std::uintptr_t kRva_PreDispatch_2 = 0x21653360u;
    static constexpr int kSlot_PreDispatch_2 = 7;
    static constexpr ::std::uintptr_t kRva_PostDispatch = 0x21658290u;
    static constexpr int kSlot_PostDispatch = 8;
    static constexpr ::std::uintptr_t kRva_PostDispatch_2 = 0x216582A0u;
    static constexpr int kSlot_PostDispatch_2 = 9;
    static constexpr ::std::uintptr_t kRva_get_bubbles = 0x21657B00u;
    static constexpr ::std::uintptr_t kRva_get_tricklesDown = 0x21657AF0u;
    static constexpr ::std::uintptr_t kRva_get_leafTarget = 0x21658340u;
    static constexpr ::std::uintptr_t kRva_set_leafTarget = 0x21658350u;
    static constexpr ::std::uintptr_t kRva_get_target = 0x21655C00u;
    static constexpr ::std::uintptr_t kRva_set_target = 0x21654520u;
    static constexpr ::std::uintptr_t kRva_get_skipElements = 0x21658360u;
    static constexpr ::std::uintptr_t kRva_Skip = 0x21653FD0u;
    static constexpr ::std::uintptr_t kRva_get_isPropagationStopped = 0x21653870u;
    static constexpr ::std::uintptr_t kRva_set_isPropagationStopped = 0x21658370u;
    static constexpr ::std::uintptr_t kRva_StopPropagation = 0x216541E0u;
    static constexpr ::std::uintptr_t kRva_get_isImmediatePropagationStopped = 0x21658380u;
    static constexpr ::std::uintptr_t kRva_set_isImmediatePropagationStopped = 0x21658390u;
    static constexpr ::std::uintptr_t kRva_StopImmediatePropagation = 0x216583A0u;
    static constexpr ::std::uintptr_t kRva_get_isDefaultPrevented = 0x21653BF0u;
    static constexpr ::std::uintptr_t kRva_set_isDefaultPrevented = 0x216583B0u;
    static constexpr ::std::uintptr_t kRva_PreventDefault = 0x216541F0u;
    static constexpr ::std::uintptr_t kRva_get_propagationPhase = 0x216583C0u;
    static constexpr ::std::uintptr_t kRva_set_propagationPhase = 0x216583D0u;
    static constexpr ::std::uintptr_t kRva_get_currentTarget = 0x216583E0u;
    static constexpr int kSlot_get_currentTarget = 10;
    static constexpr ::std::uintptr_t kRva_set_currentTarget = 0x216583F0u;
    static constexpr int kSlot_set_currentTarget = 11;
    static constexpr ::std::uintptr_t kRva_get_dispatch = 0x216587E0u;
    static constexpr ::std::uintptr_t kRva_set_dispatch = 0x216587F0u;
    static constexpr ::std::uintptr_t kRva_MarkReceivedByDispatcher = 0x21658830u;
    static constexpr ::std::uintptr_t kRva_get_dispatched = 0x21658900u;
    static constexpr ::std::uintptr_t kRva_set_dispatched = 0x21658810u;
    static constexpr ::std::uintptr_t kRva_get_processed = 0x21658910u;
    static constexpr ::std::uintptr_t kRva_set_processed = 0x21658320u;
    static constexpr ::std::uintptr_t kRva_get_stopDispatch = 0x21658920u;
    static constexpr ::std::uintptr_t kRva_set_stopDispatch = 0x21655680u;
    static constexpr ::std::uintptr_t kRva_get_propagateToIMGUI = 0x21654200u;
    static constexpr ::std::uintptr_t kRva_set_propagateToIMGUI = 0x21655660u;
    static constexpr ::std::uintptr_t kRva_get_imguiEventIsValid = 0x21658930u;
    static constexpr ::std::uintptr_t kRva_set_imguiEventIsValid = 0x21658940u;
    static constexpr ::std::uintptr_t kRva_get_imguiEvent = 0x21658580u;
    static constexpr ::std::uintptr_t kRva_set_imguiEvent = 0x21658960u;
    static constexpr ::std::uintptr_t kRva_get_originalMousePosition = 0x216589F0u;
    static constexpr ::std::uintptr_t kRva_set_originalMousePosition = 0x21658A00u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21658A10u;
    static constexpr int kSlot_Init = 12;
    static constexpr ::std::uintptr_t kRva_LocalInit = 0x21658A20u;
    static constexpr ::std::uintptr_t kRva_get_pooled = 0x21658CB0u;
    static constexpr ::std::uintptr_t kRva_set_pooled = 0x21658C30u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventBase_TypeDefinitionIndex = 5950u;
#pragma pack(push, 1)
class EventBase : public ::Il2CppObject {
public:
    using EventPropagation = ::UnityEngine::UIElements::EventBase__EventPropagation;
    using LifeCycleStatus = ::UnityEngine::UIElements::EventBase__LifeCycleStatus;
    ::System::Int64 _timestamp_k_u_BackingField; // 0x10
    ::System::UInt64 _eventId_k_u_BackingField; // 0x18
    ::System::UInt64 _triggerEventId_k_u_BackingField; // 0x20
    ::UnityEngine::UIElements::EventBase__EventPropagation _propagation_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::UIElements::PropagationPaths* m_Path; // 0x30
    ::UnityEngine::UIElements::EventBase__LifeCycleStatus _lifeCycleStatus_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::UIElements::IEventHandler* _leafTarget_k_u_BackingField; // 0x40
    ::UnityEngine::UIElements::IEventHandler* m_Target; // 0x48
    ::Il2CppList<::UnityEngine::UIElements::IEventHandler*>* _skipElements_k_u_BackingField; // 0x50
    ::UnityEngine::UIElements::PropagationPhase _propagationPhase_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::UIElements::IEventHandler* m_CurrentTarget; // 0x60
    ::UnityEngine::Event* m_ImguiEvent; // 0x68
    ::UnityEngine::Vector2 _originalMousePosition_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int64* StaticGet_s_LastTypeId() noexcept {
        return reinterpret_cast<::System::Int64*>(::Il2CppClass::GetStaticFieldFromIndex(EventBase_TypeDefinitionIndex, 0x77B0u));
    }
    [[nodiscard]] static ::System::UInt64* StaticGet_s_NextEventId() noexcept {
        return reinterpret_cast<::System::UInt64*>(::Il2CppClass::GetStaticFieldFromIndex(EventBase_TypeDefinitionIndex, 0x77B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21658C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterEventType = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_RegisterEventType { static constexpr ::std::uintptr_t rva = 0x21657990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEventType"; using Fn = Fn_RegisterEventType; };
    static ::System::Int64 RegisterEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_REGISTEREVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_REGISTEREVENTTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_eventTypeId = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventTypeId { static constexpr ::std::uintptr_t rva = 0x216579B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_eventTypeId"; using Fn = Fn_get_eventTypeId; };
    ::System::Int64 get_eventTypeId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_EVENTTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_EVENTTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_eventTypeId() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_timestamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_timestamp { static constexpr ::std::uintptr_t rva = 0x216579C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timestamp"; using Fn = Fn_set_timestamp; };
    ::System::Void set_timestamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_TIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_TIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_eventId = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventId { static constexpr ::std::uintptr_t rva = 0x216579D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eventId"; using Fn = Fn_get_eventId; };
    ::System::UInt64 get_eventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eventId = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_eventId { static constexpr ::std::uintptr_t rva = 0x216579E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eventId"; using Fn = Fn_set_eventId; };
    ::System::Void set_eventId(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_triggerEventId = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_triggerEventId { static constexpr ::std::uintptr_t rva = 0x216579F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_triggerEventId"; using Fn = Fn_set_triggerEventId; };
    ::System::Void set_triggerEventId(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_TRIGGEREVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_TRIGGEREVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTriggerEventId = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetTriggerEventId { static constexpr ::std::uintptr_t rva = 0x21657A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTriggerEventId"; using Fn = Fn_SetTriggerEventId; };
    ::System::Void SetTriggerEventId(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SETTRIGGEREVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SETTRIGGEREVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_propagation = ::UnityEngine::UIElements::EventBase__EventPropagation (*)(void*, const ::MethodInfo*);
    struct Hook_get_propagation { static constexpr ::std::uintptr_t rva = 0x21657A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_propagation"; using Fn = Fn_get_propagation; };
    ::UnityEngine::UIElements::EventBase__EventPropagation get_propagation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROPAGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::EventBase__EventPropagation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROPAGATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_propagation = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase__EventPropagation, const ::MethodInfo*);
    struct Hook_set_propagation { static constexpr ::std::uintptr_t rva = 0x21657A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_propagation"; using Fn = Fn_set_propagation; };
    ::System::Void set_propagation(::UnityEngine::UIElements::EventBase__EventPropagation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROPAGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase__EventPropagation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROPAGATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_path = ::UnityEngine::UIElements::PropagationPaths* (*)(void*, const ::MethodInfo*);
    struct Hook_get_path { static constexpr ::std::uintptr_t rva = 0x21657A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_path"; using Fn = Fn_get_path; };
    ::UnityEngine::UIElements::PropagationPaths* get_path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::PropagationPaths* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_path = ::System::Void (*)(void*, ::UnityEngine::UIElements::PropagationPaths*, const ::MethodInfo*);
    struct Hook_set_path { static constexpr ::std::uintptr_t rva = 0x21658040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_path"; using Fn = Fn_set_path; };
    ::System::Void set_path(::UnityEngine::UIElements::PropagationPaths* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::PropagationPaths*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lifeCycleStatus = ::UnityEngine::UIElements::EventBase__LifeCycleStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_lifeCycleStatus { static constexpr ::std::uintptr_t rva = 0x21658260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lifeCycleStatus"; using Fn = Fn_get_lifeCycleStatus; };
    ::UnityEngine::UIElements::EventBase__LifeCycleStatus get_lifeCycleStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_LIFECYCLESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::EventBase__LifeCycleStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_LIFECYCLESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lifeCycleStatus = ::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase__LifeCycleStatus, const ::MethodInfo*);
    struct Hook_set_lifeCycleStatus { static constexpr ::std::uintptr_t rva = 0x21658270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lifeCycleStatus"; using Fn = Fn_set_lifeCycleStatus; };
    ::System::Void set_lifeCycleStatus(::UnityEngine::UIElements::EventBase__LifeCycleStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_LIFECYCLESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::EventBase__LifeCycleStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_LIFECYCLESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreDispatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreDispatch { static constexpr ::std::uintptr_t rva = 0x21658280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PreDispatch"; using Fn = Fn_PreDispatch; };
    ::System::Void PreDispatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_PREDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_PREDISPATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PreDispatch() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PreDispatch_2 = ::System::Void (*)(void*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*);
    struct Hook_PreDispatch_2 { static constexpr ::std::uintptr_t rva = 0x21653360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PreDispatch"; using Fn = Fn_PreDispatch_2; };
    ::System::Void PreDispatch_2(::UnityEngine::UIElements::IPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_PREDISPATCH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_PREDISPATCH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PreDispatch_2(::UnityEngine::UIElements::IPanel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PostDispatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostDispatch { static constexpr ::std::uintptr_t rva = 0x21658290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PostDispatch"; using Fn = Fn_PostDispatch; };
    ::System::Void PostDispatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_POSTDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_POSTDISPATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PostDispatch() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PostDispatch_2 = ::System::Void (*)(void*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*);
    struct Hook_PostDispatch_2 { static constexpr ::std::uintptr_t rva = 0x216582A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostDispatch"; using Fn = Fn_PostDispatch_2; };
    ::System::Void PostDispatch_2(::UnityEngine::UIElements::IPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_POSTDISPATCH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::IPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_POSTDISPATCH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PostDispatch_2(::UnityEngine::UIElements::IPanel* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_bubbles = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_bubbles { static constexpr ::std::uintptr_t rva = 0x21657B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bubbles"; using Fn = Fn_get_bubbles; };
    ::System::Boolean get_bubbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_BUBBLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_BUBBLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tricklesDown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_tricklesDown { static constexpr ::std::uintptr_t rva = 0x21657AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tricklesDown"; using Fn = Fn_get_tricklesDown; };
    ::System::Boolean get_tricklesDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_TRICKLESDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_TRICKLESDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_leafTarget = ::UnityEngine::UIElements::IEventHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_get_leafTarget { static constexpr ::std::uintptr_t rva = 0x21658340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_leafTarget"; using Fn = Fn_get_leafTarget; };
    ::UnityEngine::UIElements::IEventHandler* get_leafTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_LEAFTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IEventHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_LEAFTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_leafTarget = ::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*);
    struct Hook_set_leafTarget { static constexpr ::std::uintptr_t rva = 0x21658350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_leafTarget"; using Fn = Fn_set_leafTarget; };
    ::System::Void set_leafTarget(::UnityEngine::UIElements::IEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_LEAFTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_LEAFTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_target = ::UnityEngine::UIElements::IEventHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_get_target { static constexpr ::std::uintptr_t rva = 0x21655C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_target"; using Fn = Fn_get_target; };
    ::UnityEngine::UIElements::IEventHandler* get_target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IEventHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_target = ::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*);
    struct Hook_set_target { static constexpr ::std::uintptr_t rva = 0x21654520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_target"; using Fn = Fn_set_target; };
    ::System::Void set_target(::UnityEngine::UIElements::IEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_skipElements = ::Il2CppList<::UnityEngine::UIElements::IEventHandler*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_skipElements { static constexpr ::std::uintptr_t rva = 0x21658360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_skipElements"; using Fn = Fn_get_skipElements; };
    ::Il2CppList<::UnityEngine::UIElements::IEventHandler*>* get_skipElements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_SKIPELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::UIElements::IEventHandler*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_SKIPELEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Skip = ::System::Boolean (*)(void*, ::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*);
    struct Hook_Skip { static constexpr ::std::uintptr_t rva = 0x21653FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Skip"; using Fn = Fn_Skip; };
    ::System::Boolean Skip(::UnityEngine::UIElements::IEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SKIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isPropagationStopped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isPropagationStopped { static constexpr ::std::uintptr_t rva = 0x21653870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isPropagationStopped"; using Fn = Fn_get_isPropagationStopped; };
    ::System::Boolean get_isPropagationStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ISPROPAGATIONSTOPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ISPROPAGATIONSTOPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isPropagationStopped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isPropagationStopped { static constexpr ::std::uintptr_t rva = 0x21658370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isPropagationStopped"; using Fn = Fn_set_isPropagationStopped; };
    ::System::Void set_isPropagationStopped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ISPROPAGATIONSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ISPROPAGATIONSTOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopPropagation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopPropagation { static constexpr ::std::uintptr_t rva = 0x216541E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopPropagation"; using Fn = Fn_StopPropagation; };
    ::System::Void StopPropagation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_STOPPROPAGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_STOPPROPAGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isImmediatePropagationStopped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isImmediatePropagationStopped { static constexpr ::std::uintptr_t rva = 0x21658380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isImmediatePropagationStopped"; using Fn = Fn_get_isImmediatePropagationStopped; };
    ::System::Boolean get_isImmediatePropagationStopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ISIMMEDIATEPROPAGATIONSTOPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ISIMMEDIATEPROPAGATIONSTOPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isImmediatePropagationStopped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isImmediatePropagationStopped { static constexpr ::std::uintptr_t rva = 0x21658390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isImmediatePropagationStopped"; using Fn = Fn_set_isImmediatePropagationStopped; };
    ::System::Void set_isImmediatePropagationStopped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ISIMMEDIATEPROPAGATIONSTOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ISIMMEDIATEPROPAGATIONSTOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopImmediatePropagation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopImmediatePropagation { static constexpr ::std::uintptr_t rva = 0x216583A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopImmediatePropagation"; using Fn = Fn_StopImmediatePropagation; };
    ::System::Void StopImmediatePropagation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_STOPIMMEDIATEPROPAGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_STOPIMMEDIATEPROPAGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isDefaultPrevented = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDefaultPrevented { static constexpr ::std::uintptr_t rva = 0x21653BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDefaultPrevented"; using Fn = Fn_get_isDefaultPrevented; };
    ::System::Boolean get_isDefaultPrevented(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ISDEFAULTPREVENTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ISDEFAULTPREVENTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isDefaultPrevented = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isDefaultPrevented { static constexpr ::std::uintptr_t rva = 0x216583B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isDefaultPrevented"; using Fn = Fn_set_isDefaultPrevented; };
    ::System::Void set_isDefaultPrevented(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ISDEFAULTPREVENTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ISDEFAULTPREVENTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreventDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreventDefault { static constexpr ::std::uintptr_t rva = 0x216541F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreventDefault"; using Fn = Fn_PreventDefault; };
    ::System::Void PreventDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_PREVENTDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_PREVENTDEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_propagationPhase = ::UnityEngine::UIElements::PropagationPhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_propagationPhase { static constexpr ::std::uintptr_t rva = 0x216583C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_propagationPhase"; using Fn = Fn_get_propagationPhase; };
    ::UnityEngine::UIElements::PropagationPhase get_propagationPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROPAGATIONPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::PropagationPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROPAGATIONPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_propagationPhase = ::System::Void (*)(void*, ::UnityEngine::UIElements::PropagationPhase, const ::MethodInfo*);
    struct Hook_set_propagationPhase { static constexpr ::std::uintptr_t rva = 0x216583D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_propagationPhase"; using Fn = Fn_set_propagationPhase; };
    ::System::Void set_propagationPhase(::UnityEngine::UIElements::PropagationPhase a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROPAGATIONPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::PropagationPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROPAGATIONPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_currentTarget = ::UnityEngine::UIElements::IEventHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentTarget { static constexpr ::std::uintptr_t rva = 0x216583E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_currentTarget"; using Fn = Fn_get_currentTarget; };
    ::UnityEngine::UIElements::IEventHandler* get_currentTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_CURRENTTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::IEventHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_CURRENTTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UIElements::IEventHandler* CallVirtual_get_currentTarget() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UIElements::IEventHandler*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_currentTarget = ::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*);
    struct Hook_set_currentTarget { static constexpr ::std::uintptr_t rva = 0x216583F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_currentTarget"; using Fn = Fn_set_currentTarget; };
    ::System::Void set_currentTarget(::UnityEngine::UIElements::IEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_CURRENTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UIElements::IEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_CURRENTTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_currentTarget(::UnityEngine::UIElements::IEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_dispatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_dispatch { static constexpr ::std::uintptr_t rva = 0x216587E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dispatch"; using Fn = Fn_get_dispatch; };
    ::System::Boolean get_dispatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_DISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_DISPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dispatch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_dispatch { static constexpr ::std::uintptr_t rva = 0x216587F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dispatch"; using Fn = Fn_set_dispatch; };
    ::System::Void set_dispatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_DISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_DISPATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkReceivedByDispatcher = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkReceivedByDispatcher { static constexpr ::std::uintptr_t rva = 0x21658830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkReceivedByDispatcher"; using Fn = Fn_MarkReceivedByDispatcher; };
    ::System::Void MarkReceivedByDispatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_MARKRECEIVEDBYDISPATCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_MARKRECEIVEDBYDISPATCHER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_dispatched = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_dispatched { static constexpr ::std::uintptr_t rva = 0x21658900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dispatched"; using Fn = Fn_get_dispatched; };
    ::System::Boolean get_dispatched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_DISPATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_DISPATCHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dispatched = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_dispatched { static constexpr ::std::uintptr_t rva = 0x21658810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dispatched"; using Fn = Fn_set_dispatched; };
    ::System::Void set_dispatched(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_DISPATCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_DISPATCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_processed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_processed { static constexpr ::std::uintptr_t rva = 0x21658910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_processed"; using Fn = Fn_get_processed; };
    ::System::Boolean get_processed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROCESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROCESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_processed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_processed { static constexpr ::std::uintptr_t rva = 0x21658320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_processed"; using Fn = Fn_set_processed; };
    ::System::Void set_processed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROCESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROCESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_stopDispatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_stopDispatch { static constexpr ::std::uintptr_t rva = 0x21658920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stopDispatch"; using Fn = Fn_get_stopDispatch; };
    ::System::Boolean get_stopDispatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_STOPDISPATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_STOPDISPATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_stopDispatch = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_stopDispatch { static constexpr ::std::uintptr_t rva = 0x21655680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_stopDispatch"; using Fn = Fn_set_stopDispatch; };
    ::System::Void set_stopDispatch(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_STOPDISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_STOPDISPATCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_propagateToIMGUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_propagateToIMGUI { static constexpr ::std::uintptr_t rva = 0x21654200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_propagateToIMGUI"; using Fn = Fn_get_propagateToIMGUI; };
    ::System::Boolean get_propagateToIMGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROPAGATETOIMGUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_PROPAGATETOIMGUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_propagateToIMGUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_propagateToIMGUI { static constexpr ::std::uintptr_t rva = 0x21655660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_propagateToIMGUI"; using Fn = Fn_set_propagateToIMGUI; };
    ::System::Void set_propagateToIMGUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROPAGATETOIMGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_PROPAGATETOIMGUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_imguiEventIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_imguiEventIsValid { static constexpr ::std::uintptr_t rva = 0x21658930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_imguiEventIsValid"; using Fn = Fn_get_imguiEventIsValid; };
    ::System::Boolean get_imguiEventIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_IMGUIEVENTISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_IMGUIEVENTISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_imguiEventIsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_imguiEventIsValid { static constexpr ::std::uintptr_t rva = 0x21658940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_imguiEventIsValid"; using Fn = Fn_set_imguiEventIsValid; };
    ::System::Void set_imguiEventIsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_IMGUIEVENTISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_IMGUIEVENTISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_imguiEvent = ::UnityEngine::Event* (*)(void*, const ::MethodInfo*);
    struct Hook_get_imguiEvent { static constexpr ::std::uintptr_t rva = 0x21658580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_imguiEvent"; using Fn = Fn_get_imguiEvent; };
    ::UnityEngine::Event* get_imguiEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_IMGUIEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Event* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_IMGUIEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_imguiEvent = ::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_set_imguiEvent { static constexpr ::std::uintptr_t rva = 0x21658960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_imguiEvent"; using Fn = Fn_set_imguiEvent; };
    ::System::Void set_imguiEvent(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_IMGUIEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_IMGUIEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_originalMousePosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_originalMousePosition { static constexpr ::std::uintptr_t rva = 0x216589F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_originalMousePosition"; using Fn = Fn_get_originalMousePosition; };
    ::UnityEngine::Vector2 get_originalMousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ORIGINALMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_ORIGINALMOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_originalMousePosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_originalMousePosition { static constexpr ::std::uintptr_t rva = 0x21658A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_originalMousePosition"; using Fn = Fn_set_originalMousePosition; };
    ::System::Void set_originalMousePosition(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ORIGINALMOUSEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_ORIGINALMOUSEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21658A10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LocalInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LocalInit { static constexpr ::std::uintptr_t rva = 0x21658A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalInit"; using Fn = Fn_LocalInit; };
    ::System::Void LocalInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_LOCALINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_LOCALINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pooled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_pooled { static constexpr ::std::uintptr_t rva = 0x21658CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pooled"; using Fn = Fn_get_pooled; };
    ::System::Boolean get_pooled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_GET_POOLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_GET_POOLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pooled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_pooled { static constexpr ::std::uintptr_t rva = 0x21658C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pooled"; using Fn = Fn_set_pooled; };
    ::System::Void set_pooled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_EVENTBASE_SET_POOLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_EVENTBASE_SET_POOLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventBase) == 0x78, "EventBase size mismatch");
static_assert(offsetof(EventBase, _timestamp_k_u_BackingField) == 0x10, "EventBase._timestamp_k_u_BackingField offset mismatch");
static_assert(offsetof(EventBase, _eventId_k_u_BackingField) == 0x18, "EventBase._eventId_k_u_BackingField offset mismatch");
static_assert(offsetof(EventBase, _triggerEventId_k_u_BackingField) == 0x20, "EventBase._triggerEventId_k_u_BackingField offset mismatch");
static_assert(offsetof(EventBase, _propagation_k_u_BackingField) == 0x28, "EventBase._propagation_k_u_BackingField offset mismatch");
static_assert(offsetof(EventBase, m_Path) == 0x30, "EventBase.m_Path offset mismatch");
static_assert(offsetof(EventBase, _lifeCycleStatus_k_u_BackingField) == 0x38, "EventBase._lifeCycleStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(EventBase, _leafTarget_k_u_BackingField) == 0x40, "EventBase._leafTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(EventBase, m_Target) == 0x48, "EventBase.m_Target offset mismatch");
static_assert(offsetof(EventBase, _skipElements_k_u_BackingField) == 0x50, "EventBase._skipElements_k_u_BackingField offset mismatch");
static_assert(offsetof(EventBase, _propagationPhase_k_u_BackingField) == 0x58, "EventBase._propagationPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(EventBase, m_CurrentTarget) == 0x60, "EventBase.m_CurrentTarget offset mismatch");
static_assert(offsetof(EventBase, m_ImguiEvent) == 0x68, "EventBase.m_ImguiEvent offset mismatch");
static_assert(offsetof(EventBase, _originalMousePosition_k_u_BackingField) == 0x70, "EventBase._originalMousePosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
