#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournUnderlineParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71014u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournUnderlineParamType : ::System::Int32 {
    Miracle = 0,
    Buff = 1,
    Hex = 2,
    RoomCompositionType = 3,
    RoomAttribute = 4,
    Keyword = 5,
};
static_assert(sizeof(RogueTournUnderlineParamType) == 0x4, "RogueTournUnderlineParamType enum size mismatch");
} // namespace RPG::Client
