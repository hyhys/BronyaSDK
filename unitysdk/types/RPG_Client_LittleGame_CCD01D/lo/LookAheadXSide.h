#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct LookAheadXSide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44897u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LookAheadXSide : ::System::Int32 {
    Center = 0,
    Left = 1,
    Right = 2,
};
static_assert(sizeof(LookAheadXSide) == 0x4, "LookAheadXSide enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
