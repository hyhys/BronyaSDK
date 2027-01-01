#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelGameModeType : ::System::Int32 {
    Invalid = 0,
    Tutorial = 1,
    PlacementMatch = 2,
    Normal = 3,
};
static_assert(sizeof(ChimeraDuelGameModeType) == 0x4, "ChimeraDuelGameModeType enum size mismatch");
} // namespace RPG::Client
