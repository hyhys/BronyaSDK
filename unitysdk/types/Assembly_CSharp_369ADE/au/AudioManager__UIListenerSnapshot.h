#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioListenerMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct AudioManager__UIListenerSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62147u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x0u;
    static constexpr ::std::size_t kField_FollowTarget = 0x8u;
    static constexpr ::std::size_t kField_WithinDistance = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioManager__UIListenerSnapshot_TypeDefinitionIndex = 62147u;
#pragma pack(push, 1)
struct AudioManager__UIListenerSnapshot {
    ::RPG::Client::AudioListenerMode Mode; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Transform* FollowTarget; // 0x8
    ::System::Single WithinDistance; // 0x10
    ::UnityEngine::Vector3 Offset; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioManager__UIListenerSnapshot) == 0x20, "AudioManager__UIListenerSnapshot size mismatch");
static_assert(offsetof(AudioManager__UIListenerSnapshot, Mode) == 0x0, "AudioManager__UIListenerSnapshot.Mode offset mismatch");
static_assert(offsetof(AudioManager__UIListenerSnapshot, FollowTarget) == 0x8, "AudioManager__UIListenerSnapshot.FollowTarget offset mismatch");
static_assert(offsetof(AudioManager__UIListenerSnapshot, WithinDistance) == 0x10, "AudioManager__UIListenerSnapshot.WithinDistance offset mismatch");
static_assert(offsetof(AudioManager__UIListenerSnapshot, Offset) == 0x14, "AudioManager__UIListenerSnapshot.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
