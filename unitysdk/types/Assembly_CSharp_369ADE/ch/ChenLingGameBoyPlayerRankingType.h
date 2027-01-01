#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingGameBoy {
namespace offsets {
struct ChenLingGameBoyPlayerRankingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78206u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingGameBoyPlayerRankingType : ::System::Int32 {
    Self = 1,
    Friend = 2,
    NPC = 3,
};
static_assert(sizeof(ChenLingGameBoyPlayerRankingType) == 0x4, "ChenLingGameBoyPlayerRankingType enum size mismatch");
} // namespace RPG::Client::ChenLingGameBoy
