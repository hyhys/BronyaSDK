#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOTIMEREWINDBTNANIMATIONTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC72090)
#define RPG_CLIENT_MONOTIMEREWINDBTNANIMATIONTRIGGER_TRIGGERAUDIOEVENT_OFFSET UNITYSDK_OFFSET(0xEC71F00)

namespace RPG::Client {
namespace offsets {
struct MonoTimeRewindBtnAnimationTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72126u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC72090u;
    static constexpr ::std::uintptr_t kRva_TriggerAudioEvent = 0xEC71F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimeRewindBtnAnimationTrigger_TypeDefinitionIndex = 72126u;
#pragma pack(push, 1)
class MonoTimeRewindBtnAnimationTrigger : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC72090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMEREWINDBTNANIMATIONTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMEREWINDBTNANIMATIONTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerAudioEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerAudioEvent { static constexpr ::std::uintptr_t rva = 0xEC71F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerAudioEvent"; using Fn = Fn_TriggerAudioEvent; };
    ::System::Void TriggerAudioEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMEREWINDBTNANIMATIONTRIGGER_TRIGGERAUDIOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMEREWINDBTNANIMATIONTRIGGER_TRIGGERAUDIOEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimeRewindBtnAnimationTrigger) == 0x18, "MonoTimeRewindBtnAnimationTrigger size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
