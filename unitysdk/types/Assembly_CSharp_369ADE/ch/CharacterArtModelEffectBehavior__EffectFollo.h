#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterArtModelEffectBehavior__FollowMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"

namespace RPG::Client {
namespace offsets {
struct CharacterArtModelEffectBehavior__EffectFollow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73433u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Effect = 0x0u;
    static constexpr ::std::size_t kField_FollowMode = 0x8u;
    static constexpr ::std::size_t kField_FollowTarget = 0x10u;
    static constexpr ::std::size_t kField_LocalTransform = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterArtModelEffectBehavior__EffectFollow_TypeDefinitionIndex = 73433u;
#pragma pack(push, 1)
struct CharacterArtModelEffectBehavior__EffectFollow {
    ::UnityEngine::GameObject* Effect; // 0x0
    ::RPG::Client::CharacterArtModelEffectBehavior__FollowMode FollowMode; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::GameObject* FollowTarget; // 0x10
    ::RPG::Client::TAUtils::SimpleTransform LocalTransform; // 0x18
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterArtModelEffectBehavior__EffectFollow) == 0x40, "CharacterArtModelEffectBehavior__EffectFollow size mismatch");
static_assert(offsetof(CharacterArtModelEffectBehavior__EffectFollow, Effect) == 0x0, "CharacterArtModelEffectBehavior__EffectFollow.Effect offset mismatch");
static_assert(offsetof(CharacterArtModelEffectBehavior__EffectFollow, FollowMode) == 0x8, "CharacterArtModelEffectBehavior__EffectFollow.FollowMode offset mismatch");
static_assert(offsetof(CharacterArtModelEffectBehavior__EffectFollow, FollowTarget) == 0x10, "CharacterArtModelEffectBehavior__EffectFollow.FollowTarget offset mismatch");
static_assert(offsetof(CharacterArtModelEffectBehavior__EffectFollow, LocalTransform) == 0x18, "CharacterArtModelEffectBehavior__EffectFollow.LocalTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
