#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ev/EventTrigger.h"

#define RPG_CLIENT_EVENTTRIGGERLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xE17CD00)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_GET_OFFSET UNITYSDK_OFFSET(0xE17C410)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xE17C4E0)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xE17C570)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xE17C600)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xE17C680)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xE17C700)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xE17C780)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONSELECT_OFFSET UNITYSDK_OFFSET(0xE17C800)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONDESELECT_OFFSET UNITYSDK_OFFSET(0xE17C880)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONUPDATESELECTED_OFFSET UNITYSDK_OFFSET(0xE17C900)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xE17C980)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xE17CA00)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xE17CA80)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_IGNOREHANDLER_OFFSET UNITYSDK_OFFSET(0xE17CB00)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONDROP_OFFSET UNITYSDK_OFFSET(0xE17CC10)
#define RPG_CLIENT_EVENTTRIGGERLISTENER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE17CC90)

namespace RPG::Client {
namespace offsets {
struct EventTriggerListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75820u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnClickTrigger = 0x20u;
    static constexpr ::std::size_t kField_OnSubmitTrigger = 0x28u;
    static constexpr ::std::size_t kField_OnDownTrigger = 0x30u;
    static constexpr ::std::size_t kField_OnUpTrigger = 0x38u;
    static constexpr ::std::size_t kField_OnEnterTrigger = 0x40u;
    static constexpr ::std::size_t kField_OnExitTrigger = 0x48u;
    static constexpr ::std::size_t kField_OnSelectTrigger = 0x50u;
    static constexpr ::std::size_t kField_OnDeselectTrigger = 0x58u;
    static constexpr ::std::size_t kField_OnUpdateSelectTrigger = 0x60u;
    static constexpr ::std::size_t kField_OnBeginDragTrigger = 0x68u;
    static constexpr ::std::size_t kField_OnEndDragTrigger = 0x70u;
    static constexpr ::std::size_t kField_OnDragTrigger = 0x78u;
    static constexpr ::std::size_t kField_OnDropTrigger = 0x80u;
    static constexpr ::std::size_t kField_ShareDrag = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE17CD00u;
    static constexpr ::std::uintptr_t kRva_Get = 0xE17C410u;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0xE17C4E0u;
    static constexpr int kSlot_OnSubmit = 36;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xE17C570u;
    static constexpr int kSlot_OnPointerClick = 27;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xE17C600u;
    static constexpr int kSlot_OnPointerDown = 25;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xE17C680u;
    static constexpr int kSlot_OnPointerUp = 26;
    static constexpr ::std::uintptr_t kRva_OnPointerEnter = 0xE17C700u;
    static constexpr int kSlot_OnPointerEnter = 21;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xE17C780u;
    static constexpr int kSlot_OnPointerExit = 22;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xE17C800u;
    static constexpr int kSlot_OnSelect = 28;
    static constexpr ::std::uintptr_t kRva_OnDeselect = 0xE17C880u;
    static constexpr int kSlot_OnDeselect = 29;
    static constexpr ::std::uintptr_t kRva_OnUpdateSelected = 0xE17C900u;
    static constexpr int kSlot_OnUpdateSelected = 32;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xE17C980u;
    static constexpr int kSlot_OnBeginDrag = 34;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xE17CA00u;
    static constexpr int kSlot_OnDrag = 23;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xE17CA80u;
    static constexpr int kSlot_OnEndDrag = 35;
    static constexpr ::std::uintptr_t kRva_IgnoreHandler = 0xE17CB00u;
    static constexpr int kSlot_IgnoreHandler = 38;
    static constexpr ::std::uintptr_t kRva_OnDrop = 0xE17CC10u;
    static constexpr int kSlot_OnDrop = 24;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE17CC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventTriggerListener_TypeDefinitionIndex = 75820u;
#pragma pack(push, 1)
class EventTriggerListener : public ::UnityEngine::EventSystems::EventTrigger {
public:
    using VoidDelegate = ::RPG::Client::EventTriggerListener__VoidDelegate;
    using VoidBaseEventDataDelegate = ::RPG::Client::EventTriggerListener__VoidBaseEventDataDelegate;
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnClickTrigger; // 0x20
    ::RPG::Client::EventTriggerListener__VoidBaseEventDataDelegate* OnSubmitTrigger; // 0x28
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnDownTrigger; // 0x30
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnUpTrigger; // 0x38
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnEnterTrigger; // 0x40
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnExitTrigger; // 0x48
    ::RPG::Client::EventTriggerListener__VoidBaseEventDataDelegate* OnSelectTrigger; // 0x50
    ::RPG::Client::EventTriggerListener__VoidBaseEventDataDelegate* OnDeselectTrigger; // 0x58
    ::RPG::Client::EventTriggerListener__VoidBaseEventDataDelegate* OnUpdateSelectTrigger; // 0x60
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnBeginDragTrigger; // 0x68
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnEndDragTrigger; // 0x70
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnDragTrigger; // 0x78
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnDropTrigger; // 0x80
    ::System::Boolean ShareDrag; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE17CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::EventTriggerListener* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xE17C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::EventTriggerListener* Get(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EventTriggerListener* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0xE17C4E0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xE17C570u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xE17C600u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xE17C680u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_OnPointerEnter = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerEnter { static constexpr ::std::uintptr_t rva = 0xE17C700u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnPointerEnter"; using Fn = Fn_OnPointerEnter; };
    ::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xE17C780u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xE17C800u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_OnDeselect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDeselect { static constexpr ::std::uintptr_t rva = 0xE17C880u; static constexpr int slot = 29; static constexpr ::std::string_view name = "OnDeselect"; using Fn = Fn_OnDeselect; };
    ::System::Void OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDeselect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_OnUpdateSelected = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnUpdateSelected { static constexpr ::std::uintptr_t rva = 0xE17C900u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnUpdateSelected"; using Fn = Fn_OnUpdateSelected; };
    ::System::Void OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONUPDATESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONUPDATESELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdateSelected(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xE17C980u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xE17CA00u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xE17CA80u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEndDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_IgnoreHandler = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_IgnoreHandler { static constexpr ::std::uintptr_t rva = 0xE17CB00u; static constexpr int slot = 38; static constexpr ::std::string_view name = "IgnoreHandler"; using Fn = Fn_IgnoreHandler; };
    ::System::Boolean IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_IGNOREHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_IGNOREHANDLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_OnDrop = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrop { static constexpr ::std::uintptr_t rva = 0xE17CC10u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnDrop"; using Fn = Fn_OnDrop; };
    ::System::Void OnDrop(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONDROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrop(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE17CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVENTTRIGGERLISTENER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVENTTRIGGERLISTENER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventTriggerListener) == 0x90, "EventTriggerListener size mismatch");
static_assert(offsetof(EventTriggerListener, OnClickTrigger) == 0x20, "EventTriggerListener.OnClickTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnSubmitTrigger) == 0x28, "EventTriggerListener.OnSubmitTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnDownTrigger) == 0x30, "EventTriggerListener.OnDownTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnUpTrigger) == 0x38, "EventTriggerListener.OnUpTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnEnterTrigger) == 0x40, "EventTriggerListener.OnEnterTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnExitTrigger) == 0x48, "EventTriggerListener.OnExitTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnSelectTrigger) == 0x50, "EventTriggerListener.OnSelectTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnDeselectTrigger) == 0x58, "EventTriggerListener.OnDeselectTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnUpdateSelectTrigger) == 0x60, "EventTriggerListener.OnUpdateSelectTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnBeginDragTrigger) == 0x68, "EventTriggerListener.OnBeginDragTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnEndDragTrigger) == 0x70, "EventTriggerListener.OnEndDragTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnDragTrigger) == 0x78, "EventTriggerListener.OnDragTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, OnDropTrigger) == 0x80, "EventTriggerListener.OnDropTrigger offset mismatch");
static_assert(offsetof(EventTriggerListener, ShareDrag) == 0x88, "EventTriggerListener.ShareDrag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
