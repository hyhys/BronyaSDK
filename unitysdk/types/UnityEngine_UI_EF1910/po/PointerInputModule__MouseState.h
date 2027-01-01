#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x2167F740)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_ANYPRESSESTHISFRAME_OFFSET UNITYSDK_OFFSET(0x2167F800)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_ANYRELEASESTHISFRAME_OFFSET UNITYSDK_OFFSET(0x2167F880)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_GETBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x2167F900)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_SETBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x2167E830)

namespace UnityEngine::EventSystems {
namespace offsets {
struct PointerInputModule__MouseState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrackedButtons = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2167F740u;
    static constexpr ::std::uintptr_t kRva_AnyPressesThisFrame = 0x2167F800u;
    static constexpr ::std::uintptr_t kRva_AnyReleasesThisFrame = 0x2167F880u;
    static constexpr ::std::uintptr_t kRva_GetButtonState = 0x2167F900u;
    static constexpr ::std::uintptr_t kRva_SetButtonState = 0x2167E830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerInputModule__MouseState_TypeDefinitionIndex = 6966u;
#pragma pack(push, 1)
class PointerInputModule__MouseState : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::EventSystems::PointerInputModule__ButtonState*>* m_TrackedButtons; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2167F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AnyPressesThisFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyPressesThisFrame { static constexpr ::std::uintptr_t rva = 0x2167F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyPressesThisFrame"; using Fn = Fn_AnyPressesThisFrame; };
    ::System::Boolean AnyPressesThisFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_ANYPRESSESTHISFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_ANYPRESSESTHISFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AnyReleasesThisFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyReleasesThisFrame { static constexpr ::std::uintptr_t rva = 0x2167F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyReleasesThisFrame"; using Fn = Fn_AnyReleasesThisFrame; };
    ::System::Boolean AnyReleasesThisFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_ANYRELEASESTHISFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_ANYRELEASESTHISFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetButtonState = ::UnityEngine::EventSystems::PointerInputModule__ButtonState* (*)(void*, ::UnityEngine::EventSystems::PointerEventData__InputButton, const ::MethodInfo*);
    struct Hook_GetButtonState { static constexpr ::std::uintptr_t rva = 0x2167F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetButtonState"; using Fn = Fn_GetButtonState; };
    ::UnityEngine::EventSystems::PointerInputModule__ButtonState* GetButtonState(::UnityEngine::EventSystems::PointerEventData__InputButton a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_GETBUTTONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::PointerInputModule__ButtonState* (*)(void*, ::UnityEngine::EventSystems::PointerEventData__InputButton, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_GETBUTTONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetButtonState = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData__InputButton, ::UnityEngine::EventSystems::PointerEventData__FramePressState, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_SetButtonState { static constexpr ::std::uintptr_t rva = 0x2167E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetButtonState"; using Fn = Fn_SetButtonState; };
    ::System::Void SetButtonState(::UnityEngine::EventSystems::PointerEventData__InputButton a1, ::UnityEngine::EventSystems::PointerEventData__FramePressState a2, ::UnityEngine::EventSystems::PointerEventData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_SETBUTTONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData__InputButton, ::UnityEngine::EventSystems::PointerEventData__FramePressState, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSESTATE_SETBUTTONSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerInputModule__MouseState) == 0x18, "PointerInputModule__MouseState size mismatch");
static_assert(offsetof(PointerInputModule__MouseState, m_TrackedButtons) == 0x10, "PointerInputModule__MouseState.m_TrackedButtons offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
