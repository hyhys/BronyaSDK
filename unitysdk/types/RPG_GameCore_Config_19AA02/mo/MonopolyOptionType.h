#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyOptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12448u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyOptionType : ::System::Int32 {
    Default = 0,
    Common = 1,
    Positive = 2,
    Negative = 3,
    Hidden = 4,
    Random = 5,
};
static_assert(sizeof(MonopolyOptionType) == 0x4, "MonopolyOptionType enum size mismatch");
} // namespace RPG::GameCore
