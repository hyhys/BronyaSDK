#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonInitializationResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86078u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonInitializationResult : ::System::Int32 {
    Applied = 0,
    Aborted = 1,
};
static_assert(sizeof(DiceyDungeonInitializationResult) == 0x4, "DiceyDungeonInitializationResult enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
