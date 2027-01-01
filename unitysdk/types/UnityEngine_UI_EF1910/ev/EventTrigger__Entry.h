#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ev/EventTriggerType.h"

#define UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x21678FF0)

namespace UnityEngine::EventSystems {
namespace offsets {
struct EventTrigger__Entry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6956u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventID = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21678FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventTrigger__Entry_TypeDefinitionIndex = 6956u;
#pragma pack(push, 1)
class EventTrigger__Entry : public ::Il2CppObject {
public:
    ::UnityEngine::EventSystems::EventTriggerType eventID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::EventSystems::EventTrigger__TriggerEvent* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21678FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_EVENTTRIGGER_ENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventTrigger__Entry) == 0x20, "EventTrigger__Entry size mismatch");
static_assert(offsetof(EventTrigger__Entry, eventID) == 0x10, "EventTrigger__Entry.eventID offset mismatch");
static_assert(offsetof(EventTrigger__Entry, callback) == 0x18, "EventTrigger__Entry.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
