#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/po/PointerEventData__FramePressState.h"

#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSEBUTTONEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x2167F7F0)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSEBUTTONEVENTDATA_PRESSEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0x2167F7D0)
#define UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSEBUTTONEVENTDATA_RELEASEDTHISFRAME_OFFSET UNITYSDK_OFFSET(0x2167F7E0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct PointerInputModule__MouseButtonEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6967u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buttonState = 0x10u;
    static constexpr ::std::size_t kField_buttonData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2167F7F0u;
    static constexpr ::std::uintptr_t kRva_PressedThisFrame = 0x2167F7D0u;
    static constexpr ::std::uintptr_t kRva_ReleasedThisFrame = 0x2167F7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointerInputModule__MouseButtonEventData_TypeDefinitionIndex = 6967u;
#pragma pack(push, 1)
class PointerInputModule__MouseButtonEventData : public ::Il2CppObject {
public:
    ::UnityEngine::EventSystems::PointerEventData__FramePressState buttonState; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::EventSystems::PointerEventData* buttonData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2167F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSEBUTTONEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSEBUTTONEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PressedThisFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PressedThisFrame { static constexpr ::std::uintptr_t rva = 0x2167F7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PressedThisFrame"; using Fn = Fn_PressedThisFrame; };
    ::System::Boolean PressedThisFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSEBUTTONEVENTDATA_PRESSEDTHISFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSEBUTTONEVENTDATA_PRESSEDTHISFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleasedThisFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReleasedThisFrame { static constexpr ::std::uintptr_t rva = 0x2167F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleasedThisFrame"; using Fn = Fn_ReleasedThisFrame; };
    ::System::Boolean ReleasedThisFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSEBUTTONEVENTDATA_RELEASEDTHISFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_POINTERINPUTMODULE_MOUSEBUTTONEVENTDATA_RELEASEDTHISFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointerInputModule__MouseButtonEventData) == 0x20, "PointerInputModule__MouseButtonEventData size mismatch");
static_assert(offsetof(PointerInputModule__MouseButtonEventData, buttonState) == 0x10, "PointerInputModule__MouseButtonEventData.buttonState offset mismatch");
static_assert(offsetof(PointerInputModule__MouseButtonEventData, buttonData) == 0x18, "PointerInputModule__MouseButtonEventData.buttonData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
