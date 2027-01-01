#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimMiniGameCoinType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19527u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimMiniGameCoinType : ::System::Int32 {
    Purple = 0,
    Gold = 1,
};
static_assert(sizeof(FiveDimMiniGameCoinType) == 0x4, "FiveDimMiniGameCoinType enum size mismatch");
} // namespace RPG::GameCore
