#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EventTriggerListener.h"

#define RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8A1BE0)
#define RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xD8A1510)
#define RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xD8A1580)
#define RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xD8A1860)
#define RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xD8A1990)
#define RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_IGNOREHANDLER_OFFSET UNITYSDK_OFFSET(0xD8A1A80)
#define RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_REGISTERDEPOTRECTAREA_OFFSET UNITYSDK_OFFSET(0xD8A1B90)
#define RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ISPOINTINRECT_OFFSET UNITYSDK_OFFSET(0xD8A1640)

namespace RPG::Client {
namespace offsets {
struct AlleyEventTriggerListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75788u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnExitDepotAreaTrigger = 0x90u;
    static constexpr ::std::size_t kField_m_TouchFilter = 0x98u;
    static constexpr ::std::size_t kField_m_DepotRectTransform = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8A1BE0u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xD8A1510u;
    static constexpr int kSlot_OnBeginDrag = 34;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xD8A1580u;
    static constexpr int kSlot_OnDrag = 23;
    static constexpr ::std::uintptr_t kRva_OnPointerExit = 0xD8A1860u;
    static constexpr int kSlot_OnPointerExit = 22;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xD8A1990u;
    static constexpr int kSlot_OnPointerUp = 26;
    static constexpr ::std::uintptr_t kRva_IgnoreHandler = 0xD8A1A80u;
    static constexpr int kSlot_IgnoreHandler = 38;
    static constexpr ::std::uintptr_t kRva_RegisterDepotRectArea = 0xD8A1B90u;
    static constexpr ::std::uintptr_t kRva_m_IsPointInRect = 0xD8A1640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyEventTriggerListener_TypeDefinitionIndex = 75788u;
#pragma pack(push, 1)
class AlleyEventTriggerListener : public ::RPG::Client::EventTriggerListener {
public:
    ::RPG::Client::EventTriggerListener__VoidDelegate* OnExitDepotAreaTrigger; // 0x90
    ::UnityEngine::UI::TouchFilter* m_TouchFilter; // 0x98
    ::UnityEngine::RectTransform* m_DepotRectTransform; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8A1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xD8A1510u; static constexpr int slot = 34; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xD8A1580u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_OnPointerExit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerExit { static constexpr ::std::uintptr_t rva = 0xD8A1860u; static constexpr int slot = 22; static constexpr ::std::string_view name = "OnPointerExit"; using Fn = Fn_OnPointerExit; };
    ::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONPOINTEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerExit(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xD8A1990u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_IgnoreHandler = ::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_IgnoreHandler { static constexpr ::std::uintptr_t rva = 0xD8A1A80u; static constexpr int slot = 38; static constexpr ::std::string_view name = "IgnoreHandler"; using Fn = Fn_IgnoreHandler; };
    ::System::Boolean IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_IGNOREHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_IGNOREHANDLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreHandler(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_RegisterDepotRectArea = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_RegisterDepotRectArea { static constexpr ::std::uintptr_t rva = 0xD8A1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterDepotRectArea"; using Fn = Fn_RegisterDepotRectArea; };
    ::System::Void RegisterDepotRectArea(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_REGISTERDEPOTRECTAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_REGISTERDEPOTRECTAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPointInRect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsPointInRect { static constexpr ::std::uintptr_t rva = 0xD8A1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPointInRect"; using Fn = Fn_m_IsPointInRect; };
    ::System::Boolean m_IsPointInRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ISPOINTINRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYEVENTTRIGGERLISTENER_ISPOINTINRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyEventTriggerListener) == 0xA8, "AlleyEventTriggerListener size mismatch");
static_assert(offsetof(AlleyEventTriggerListener, OnExitDepotAreaTrigger) == 0x90, "AlleyEventTriggerListener.OnExitDepotAreaTrigger offset mismatch");
static_assert(offsetof(AlleyEventTriggerListener, m_TouchFilter) == 0x98, "AlleyEventTriggerListener.m_TouchFilter offset mismatch");
static_assert(offsetof(AlleyEventTriggerListener, m_DepotRectTransform) == 0xA0, "AlleyEventTriggerListener.m_DepotRectTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
