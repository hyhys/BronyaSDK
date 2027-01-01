#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisiblityFollowFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25773u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterVisiblityFollowFlag : ::System::UInt16 {
    None = 0u,
    FollowVisible = 1u,
    FollowInvisible = 2u,
    TransmitVisible = 4u,
    TransmitInvisible = 8u,
    Follow = 3u,
    Transmit = 12u,
};
static_assert(sizeof(CharacterVisiblityFollowFlag) == 0x2, "CharacterVisiblityFollowFlag enum size mismatch");
} // namespace RPG::GameCore
