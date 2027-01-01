#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonExitConfirmDialog__ExitIntent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86258u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoDiceyDungeonExitConfirmDialog__ExitIntent : ::System::Int32 {
    None = 0,
    GiveUpAndSettle = 1,
    Suspend = 2,
};
static_assert(sizeof(MonoDiceyDungeonExitConfirmDialog__ExitIntent) == 0x4, "MonoDiceyDungeonExitConfirmDialog__ExitIntent enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
