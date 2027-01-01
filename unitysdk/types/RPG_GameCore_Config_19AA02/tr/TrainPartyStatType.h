#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyStatType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10940u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainPartyStatType : ::System::Int32 {
    None = 0,
    Average = 99,
    All = 100,
};
static_assert(sizeof(TrainPartyStatType) == 0x4, "TrainPartyStatType enum size mismatch");
} // namespace RPG::GameCore
