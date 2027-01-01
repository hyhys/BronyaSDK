#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin {
namespace offsets {
struct BattleAddCardReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85245u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleAddCardReason : ::System::Int32 {
    None = 0,
    Geneerate = 1,
    ArcherProjection = 2,
};
static_assert(sizeof(BattleAddCardReason) == 0x4, "BattleAddCardReason enum size mismatch");
} // namespace RPG::Client::FateRin
