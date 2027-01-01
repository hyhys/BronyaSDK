#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x21678D80)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_GET_DELEGATES_OFFSET UNITYSDK_OFFSET(0x21678CF0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_SET_DELEGATES_OFFSET UNITYSDK_OFFSET(0x21678D70)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_GET_TRIGGERS_OFFSET UNITYSDK_OFFSET(0x21678D30)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_SET_TRIGGERS_OFFSET UNITYSDK_OFFSET(0x21678D90)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_EXECUTE_OFFSET UNITYSDK_OFFSET(0x21678DA0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x21678EE0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x21678EF0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONDRAG_OFFSET UNITYSDK_OFFSET(0x21678F00)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONDROP_OFFSET UNITYSDK_OFFSET(0x21678F10)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x21678F20)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x21678F30)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x21678F40)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONSELECT_OFFSET UNITYSDK_OFFSET(0x21678F50)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONDESELECT_OFFSET UNITYSDK_OFFSET(0x21678F60)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONSCROLL_OFFSET UNITYSDK_OFFSET(0x21678F70)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONMOVE_OFFSET UNITYSDK_OFFSET(0x21678F80)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONUPDATESELECTED_OFFSET UNITYSDK_OFFSET(0x21678F90)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONINITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x21678FA0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x21678FB0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x21678FC0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0x21678FD0)
#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONCANCEL_OFFSET UNITYSDK_OFFSET(0x21678FE0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct EventTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6954u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Delegates = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21678D80u;
    static constexpr ::std::uintptr_t kRva_get_delegates = 0x21678CF0u;
    static constexpr ::std::uintptr_t kRva_set_delegates = 0x21678D70u;
    static constexpr ::std::uintptr_t kRva_get_triggers = 0x21678D30u;
    static constexpr ::std::uintptr_t kRva_set_triggers = 0x21678D90u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x21678DA0u;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0x21678EE0u;
    static constexpr int kSlot_OnPointerEnter = 21;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0x21678EF0u;
    static constexpr int kSlot_OnPointerExit = 22;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0x21678F00u;
    static constexpr int kSlot_OnDrag = 23;
    static constexpr ::std::uintptr_t kRva_OnDrop = 0x21678F10u;
    static constexpr int kSlot_OnDrop = 24;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0x21678F20u;
    static constexpr int kSlot_OnPointerDown = 25;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0x21678F30u;
    static constexpr int kSlot_OnPointerUp = 26;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0x21678F40u;
    static constexpr int kSlot_OnPointerClick = 27;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x21678F50u;
    static constexpr int kSlot_OnSelect = 28;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0x21678F60u;
    static constexpr int kSlot_OnDeselect = 29;
    static constexpr ::std::uintptr_t kRva_OnScroll = 0x21678F70u;
    static constexpr int kSlot_OnScroll = 30;
    static constexpr ::std::uintptr_t kRva_OnMove = 0x21678F80u;
    static constexpr int kSlot_OnMove = 31;
    static constexpr ::std::uintptr_t kRva_OnUpdateSelected = 0x21678F90u;
    static constexpr int kSlot_OnUpdateSelected = 32;
    static constexpr ::std::uintptr_t kRva_OnInitializePotentialDrag = 0x21678FA0u;
    static constexpr int kSlot_OnInitializePotentialDrag = 33;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0x21678FB0u;
    static constexpr int kSlot_OnBeginDrag = 34;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0x21678FC0u;
    static constexpr int kSlot_OnEndDrag = 35;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0x21678FD0u;
    static constexpr int kSlot_OnSubmit = 36;
    static constexpr ::std::uintptr_t kRva_OnCancel = 0x21678FE0u;
    static constexpr int kSlot_OnCancel = 37;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventTrigger_TypeDefinitionIndex = 6954u;
#pragma pack(push, 1)
class EventTrigger : public ::UnityEngine::MonoBehaviour {
public:
    using TriggerEvent = ::UnityEngine::EventSystems::EventTrigger__TriggerEvent;
    using Entry = ::UnityEngine::EventSystems::EventTrigger__Entry;
    ::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>* m_Delegates; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21678D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_delegates = ::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_delegates { static constexpr ::std::uintptr_t rva = 0x21678CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_delegates"; using Fn = Fn_get_delegates; };
    ::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>* get_delegates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_GET_DELEGATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_GET_DELEGATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_delegates = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>*, const ::MethodInfo*);
    struct Hook_set_delegates { static constexpr ::std::uintptr_t rva = 0x21678D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_delegates"; using Fn = Fn_set_delegates; };
    ::System::Void set_delegates(::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_SET_DELEGATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_SET_DELEGATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_triggers = ::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_triggers { static constexpr ::std::uintptr_t rva = 0x21678D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_triggers"; using Fn = Fn_get_triggers; };
    ::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>* get_triggers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_GET_TRIGGERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_GET_TRIGGERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_triggers = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>*, const ::MethodInfo*);
    struct Hook_set_triggers { static constexpr ::std::uintptr_t rva = 0x21678D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_triggers"; using Fn = Fn_set_triggers; };
    ::System::Void set_triggers(::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_SET_TRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::EventSystems::EventTrigger__Entry*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_SET_TRIGGERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::EventSystems::EventTriggerType, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x21678DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::EventSystems::EventTriggerType a1, ::UnityEngine::EventSystems::BaseEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::EventTriggerType, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0x21678EE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0x21678EF0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0x21678F00u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_OnDrop = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrop { static constexpr ::std::uintptr_t rva = 0x21678F10u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnDrop"; using Fn = Fn_OnDrop; };
    ::System::Void OnDrop(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONDROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrop(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0x21678F20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0x21678F30u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0x21678F40u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x21678F50u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0x21678F60u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_OnScroll = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnScroll { static constexpr ::std::uintptr_t rva = 0x21678F70u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnScroll"; using Fn = Fn_OnScroll; };
    ::System::Void OnScroll(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONSCROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONSCROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnScroll(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnMove { static constexpr ::std::uintptr_t rva = 0x21678F80u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnMove"; using Fn = Fn_OnMove; };
    ::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_OnUpdateSelected = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnUpdateSelected { static constexpr ::std::uintptr_t rva = 0x21678F90u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnUpdateSelected"; using Fn = Fn_OnUpdateSelected; };
    ::System::Void OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONUPDATESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONUPDATESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_OnInitializePotentialDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnInitializePotentialDrag { static constexpr ::std::uintptr_t rva = 0x21678FA0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "OnInitializePotentialDrag"; using Fn = Fn_OnInitializePotentialDrag; };
    ::System::Void OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONINITIALIZEPOTENTIALDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONINITIALIZEPOTENTIALDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0x21678FB0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0x21678FC0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0x21678FD0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnCancel = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnCancel { static constexpr ::std::uintptr_t rva = 0x21678FE0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "OnCancel"; using Fn = Fn_OnCancel; };
    ::System::Void OnCancel(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ONCANCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancel(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventTrigger) == 0x20, "EventTrigger size mismatch");
static_assert(offsetof(EventTrigger, m_Delegates) == 0x18, "EventTrigger.m_Delegates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
