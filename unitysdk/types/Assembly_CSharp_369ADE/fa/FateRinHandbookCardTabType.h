#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinHandbookCardTabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85888u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinHandbookCardTabType : ::System::Int32 {
    None = 0,
    All = 1,
    Avatar = 2,
    Neutral = 3,
};
static_assert(sizeof(FateRinHandbookCardTabType) == 0x4, "FateRinHandbookCardTabType enum size mismatch");
} // namespace RPG::Client::FateRin::Card
