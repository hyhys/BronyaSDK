#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupLoadSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelGroupLoadSide : ::System::Int32 {
    Client = 0,
    Server = 1,
};
static_assert(sizeof(LevelGroupLoadSide) == 0x4, "LevelGroupLoadSide enum size mismatch");
} // namespace RPG::GameCore
