#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon::Network {
namespace offsets {
struct DiceyDungeonNodeFinishApplyResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86682u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonNodeFinishApplyResult : ::System::Int32 {
    Applied = 0,
    Rejected = 1,
};
static_assert(sizeof(DiceyDungeonNodeFinishApplyResult) == 0x4, "DiceyDungeonNodeFinishApplyResult enum size mismatch");
} // namespace RPG::Client::DiceyDungeon::Network
