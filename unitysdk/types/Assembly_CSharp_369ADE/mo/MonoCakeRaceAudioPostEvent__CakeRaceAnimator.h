#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82299u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimatorStateName = 0x0u;
    static constexpr ::std::size_t kField_AudioPlayEventName = 0x8u;
    static constexpr ::std::size_t kField_PlayAudioDelayTime = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent_TypeDefinitionIndex = 82299u;
#pragma pack(push, 1)
struct MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent {
    ::System::String* AnimatorStateName; // 0x0
    ::System::String* AudioPlayEventName; // 0x8
    ::System::Single PlayAudioDelayTime; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent) == 0x18, "MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent size mismatch");
static_assert(offsetof(MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent, AnimatorStateName) == 0x0, "MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent.AnimatorStateName offset mismatch");
static_assert(offsetof(MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent, AudioPlayEventName) == 0x8, "MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent.AudioPlayEventName offset mismatch");
static_assert(offsetof(MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent, PlayAudioDelayTime) == 0x10, "MonoCakeRaceAudioPostEvent__CakeRaceAnimatorAudioEvent.PlayAudioDelayTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
