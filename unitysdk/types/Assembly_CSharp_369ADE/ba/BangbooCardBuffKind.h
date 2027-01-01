#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooCardBuffKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87839u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooCardBuffKind : ::System::Int32 {
    None = 0,
    Normal = 1,
    Special = 2,
};
static_assert(sizeof(BangbooCardBuffKind) == 0x4, "BangbooCardBuffKind enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
