#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlushLockedTransformChannel.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct CharacterCustomBlushBehavior__FIOGCIAEGLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73439u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_BPIOAFNLNNO = 0x8u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0xCu;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x18u;
    static constexpr ::std::size_t kField_ELHCMMCHDOB = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterCustomBlushBehavior__FIOGCIAEGLE_TypeDefinitionIndex = 73439u;
#pragma pack(push, 1)
struct CharacterCustomBlushBehavior__FIOGCIAEGLE {
    ::UnityEngine::Transform* MCLLALGABAB; // 0x0
    ::RPG::Client::BlushLockedTransformChannel BPIOAFNLNNO; // 0x8
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0xC
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x18
    ::UnityEngine::Vector3 ELHCMMCHDOB; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterCustomBlushBehavior__FIOGCIAEGLE) == 0x38, "CharacterCustomBlushBehavior__FIOGCIAEGLE size mismatch");
static_assert(offsetof(CharacterCustomBlushBehavior__FIOGCIAEGLE, MCLLALGABAB) == 0x0, "CharacterCustomBlushBehavior__FIOGCIAEGLE.MCLLALGABAB offset mismatch");
static_assert(offsetof(CharacterCustomBlushBehavior__FIOGCIAEGLE, BPIOAFNLNNO) == 0x8, "CharacterCustomBlushBehavior__FIOGCIAEGLE.BPIOAFNLNNO offset mismatch");
static_assert(offsetof(CharacterCustomBlushBehavior__FIOGCIAEGLE, AIBGEDIGEOO) == 0xC, "CharacterCustomBlushBehavior__FIOGCIAEGLE.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(CharacterCustomBlushBehavior__FIOGCIAEGLE, LOLLEGPLMOO) == 0x18, "CharacterCustomBlushBehavior__FIOGCIAEGLE.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(CharacterCustomBlushBehavior__FIOGCIAEGLE, ELHCMMCHDOB) == 0x28, "CharacterCustomBlushBehavior__FIOGCIAEGLE.ELHCMMCHDOB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
