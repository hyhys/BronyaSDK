#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STATEENTERTRIGGERAUDIOBEHAVIOUR_STATEENTERAUDIODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF552C10)

namespace RPG::Client {
namespace offsets {
struct StateEnterTriggerAudioBehaviour__StateEnterAudioData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72190u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AudioEventName = 0x10u;
    static constexpr ::std::size_t kField_NormalizedTime = 0x18u;
    static constexpr ::std::size_t kField_IsTriggered = 0x1Cu;
    static constexpr ::std::size_t kField_OnlyOnEnter = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF552C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateEnterTriggerAudioBehaviour__StateEnterAudioData_TypeDefinitionIndex = 72190u;
#pragma pack(push, 1)
class StateEnterTriggerAudioBehaviour__StateEnterAudioData : public ::Il2CppObject {
public:
    ::System::String* AudioEventName; // 0x10
    ::System::Single NormalizedTime; // 0x18
    ::System::Boolean IsTriggered; // 0x1C
    ::System::Boolean OnlyOnEnter; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF552C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATEENTERTRIGGERAUDIOBEHAVIOUR_STATEENTERAUDIODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATEENTERTRIGGERAUDIOBEHAVIOUR_STATEENTERAUDIODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateEnterTriggerAudioBehaviour__StateEnterAudioData) == 0x20, "StateEnterTriggerAudioBehaviour__StateEnterAudioData size mismatch");
static_assert(offsetof(StateEnterTriggerAudioBehaviour__StateEnterAudioData, AudioEventName) == 0x10, "StateEnterTriggerAudioBehaviour__StateEnterAudioData.AudioEventName offset mismatch");
static_assert(offsetof(StateEnterTriggerAudioBehaviour__StateEnterAudioData, NormalizedTime) == 0x18, "StateEnterTriggerAudioBehaviour__StateEnterAudioData.NormalizedTime offset mismatch");
static_assert(offsetof(StateEnterTriggerAudioBehaviour__StateEnterAudioData, IsTriggered) == 0x1C, "StateEnterTriggerAudioBehaviour__StateEnterAudioData.IsTriggered offset mismatch");
static_assert(offsetof(StateEnterTriggerAudioBehaviour__StateEnterAudioData, OnlyOnEnter) == 0x1D, "StateEnterTriggerAudioBehaviour__StateEnterAudioData.OnlyOnEnter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
