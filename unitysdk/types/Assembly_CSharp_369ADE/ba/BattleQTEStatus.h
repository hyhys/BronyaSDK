#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleQTEStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58532u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleQTEStatus : ::System::Int32 {
    Invalid = 0,
    Ready = 1,
    StartDelay = 2,
    Executing = 3,
    Finished = 4,
    Destroyed = 5,
};
static_assert(sizeof(BattleQTEStatus) == 0x4, "BattleQTEStatus enum size mismatch");
} // namespace RPG::GameCore
