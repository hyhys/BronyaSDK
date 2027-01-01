#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB717C0)
#define RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB715D0)

namespace RPG::Client {
namespace offsets {
struct MonoAnimatorStateSimpleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71667u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animator = 0x18u;
    static constexpr ::std::size_t kField_StateEvents = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB717C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB715D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAnimatorStateSimpleEvent_TypeDefinitionIndex = 71667u;
#pragma pack(push, 1)
class MonoAnimatorStateSimpleEvent : public ::UnityEngine::MonoBehaviour {
public:
    using StateEvent = ::RPG::Client::MonoAnimatorStateSimpleEvent__StateEvent;
    using TimedEvent = ::RPG::Client::MonoAnimatorStateSimpleEvent__TimedEvent;
    using EntryEvent = ::RPG::Client::MonoAnimatorStateSimpleEvent__EntryEvent;
    using ExitEvent = ::RPG::Client::MonoAnimatorStateSimpleEvent__ExitEvent;
    using Event = ::RPG::Client::MonoAnimatorStateSimpleEvent__Event;
    using Event_SetCharacterAtlasFace = ::RPG::Client::MonoAnimatorStateSimpleEvent__Event_SetCharacterAtlasFace;
    using Event_TriggerSound = ::RPG::Client::MonoAnimatorStateSimpleEvent__Event_TriggerSound;
    using Event_TriggerEffect = ::RPG::Client::MonoAnimatorStateSimpleEvent__Event_TriggerEffect;
    ::UnityEngine::Animator* Animator; // 0x18
    ::Il2CppArray<::RPG::Client::MonoAnimatorStateSimpleEvent__StateEvent*>* StateEvents; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB717C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB715D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOANIMATORSTATESIMPLEEVENT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAnimatorStateSimpleEvent) == 0x28, "MonoAnimatorStateSimpleEvent size mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent, Animator) == 0x18, "MonoAnimatorStateSimpleEvent.Animator offset mismatch");
static_assert(offsetof(MonoAnimatorStateSimpleEvent, StateEvents) == 0x20, "MonoAnimatorStateSimpleEvent.StateEvents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
