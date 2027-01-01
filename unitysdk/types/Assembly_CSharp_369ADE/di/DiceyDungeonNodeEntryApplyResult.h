#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon::Network {
namespace offsets {
struct DiceyDungeonNodeEntryApplyResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86681u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonNodeEntryApplyResult : ::System::Int32 {
    Applied = 0,
    Rejected = 1,
};
static_assert(sizeof(DiceyDungeonNodeEntryApplyResult) == 0x4, "DiceyDungeonNodeEntryApplyResult enum size mismatch");
} // namespace RPG::Client::DiceyDungeon::Network
