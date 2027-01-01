#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct FightServerLogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38532u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FightServerLogLevel : ::System::Int32 {
    None = 0,
    Debug = 1,
    Info = 2,
    Error = 3,
};
static_assert(sizeof(FightServerLogLevel) == 0x4, "FightServerLogLevel enum size mismatch");
} // namespace RPG::Client::LittleGameShare
