#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueCoinType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10897u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueCoinType : ::System::Int32 {
    RogueCoin = 31,
};
static_assert(sizeof(RogueCoinType) == 0x4, "RogueCoinType enum size mismatch");
} // namespace RPG::GameCore
