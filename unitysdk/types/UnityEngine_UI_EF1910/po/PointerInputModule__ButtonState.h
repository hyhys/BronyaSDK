#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/po/PointerEventData__InputButton.h"

#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x2167F7C0)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_GET_EVENTDATA_OFFSET UNITYSDK_OFFSET(0x2167F780)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_SET_EVENTDATA_OFFSET UNITYSDK_OFFSET(0x2167F790)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_GET_BUTTON_OFFSET UNITYSDK_OFFSET(0x2167F7A0)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_SET_BUTTON_OFFSET UNITYSDK_OFFSET(0x2167F7B0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct PointerInputModule__ButtonState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6965u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Button = 0x10u;
    static constexpr ::std::size_t kField_m_EventData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2167F7C0u;
    static constexpr ::std::uintptr_t kRva_get_eventData = 0x2167F780u;
    static constexpr ::std::uintptr_t kRva_set_eventData = 0x2167F790u;
    static constexpr ::std::uintptr_t kRva_get_button = 0x2167F7A0u;
    static constexpr ::std::uintptr_t kRva_set_button = 0x2167F7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerInputModule__ButtonState_TypeDefinitionIndex = 6965u;
#pragma pack(push, 1)
class PointerInputModule__ButtonState : public ::Il2CppObject {
public:
    ::UnityEngine::EventSystems::PointerEventData__InputButton m_Button; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData* m_EventData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2167F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_eventData = ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_eventData { static constexpr ::std::uintptr_t rva = 0x2167F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_eventData"; using Fn = Fn_get_eventData; };
    ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData* get_eventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_GET_EVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_GET_EVENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_eventData = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData*, const ::MethodInfo*);
    struct Hook_set_eventData { static constexpr ::std::uintptr_t rva = 0x2167F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_eventData"; using Fn = Fn_set_eventData; };
    ::System::Void set_eventData(::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_SET_EVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerInputModule__MouseButtonEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_SET_EVENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_button = ::UnityEngine::EventSystems::PointerEventData__InputButton (*)(void*, const ::MethodInfo*);
    struct Hook_get_button { static constexpr ::std::uintptr_t rva = 0x2167F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_button"; using Fn = Fn_get_button; };
    ::UnityEngine::EventSystems::PointerEventData__InputButton get_button(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_GET_BUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerEventData__InputButton (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_GET_BUTTON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_button = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData__InputButton, const ::MethodInfo*);
    struct Hook_set_button { static constexpr ::std::uintptr_t rva = 0x2167F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_button"; using Fn = Fn_set_button; };
    ::System::Void set_button(::UnityEngine::EventSystems::PointerEventData__InputButton a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_SET_BUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData__InputButton, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_BUTTONSTATE_SET_BUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerInputModule__ButtonState) == 0x20, "PointerInputModule__ButtonState size mismatch");
static_assert(offsetof(PointerInputModule__ButtonState, m_Button) == 0x10, "PointerInputModule__ButtonState.m_Button offset mismatch");
static_assert(offsetof(PointerInputModule__ButtonState, m_EventData) == 0x18, "PointerInputModule__ButtonState.m_EventData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
