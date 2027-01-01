#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournSaveUseModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15464u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournSaveUseModeType : ::System::Int32 {
    None = 0,
    OrnamentsRush = 1,
};
static_assert(sizeof(RogueTournSaveUseModeType) == 0x4, "RogueTournSaveUseModeType enum size mismatch");
} // namespace RPG::GameCore
