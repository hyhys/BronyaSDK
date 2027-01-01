#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct SwitchBattleAreaReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77225u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwitchBattleAreaReason : ::System::Int32 {
    Default = 0,
    Task = 1,
};
static_assert(sizeof(SwitchBattleAreaReason) == 0x4, "SwitchBattleAreaReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
