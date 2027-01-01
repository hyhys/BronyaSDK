#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct MarbleTechType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44691u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleTechType : ::System::Int32 {
    None = 0,
    LevelUp = 1,
    TeamSkill = 2,
};
static_assert(sizeof(MarbleTechType) == 0x4, "MarbleTechType enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
