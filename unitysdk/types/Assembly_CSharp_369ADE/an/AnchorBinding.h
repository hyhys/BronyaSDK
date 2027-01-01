#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnchorIdentifier.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct AnchorBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81668u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Identifier = 0x0u;
    static constexpr ::std::size_t kField_AttachPoint = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnchorBinding_TypeDefinitionIndex = 81668u;
#pragma pack(push, 1)
struct AnchorBinding {
    ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier Identifier; // 0x0
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::Transform* AttachPoint; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnchorBinding) == 0x18, "AnchorBinding size mismatch");
static_assert(offsetof(AnchorBinding, Identifier) == 0x0, "AnchorBinding.Identifier offset mismatch");
static_assert(offsetof(AnchorBinding, AttachPoint) == 0x10, "AnchorBinding.AttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
