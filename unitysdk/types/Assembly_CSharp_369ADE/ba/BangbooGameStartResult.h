#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooGameStartResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87875u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooGameStartResult : ::System::Int32 {
    Failed = 0,
    Started = 1,
    Cancelled = 2,
    Settled = 3,
};
static_assert(sizeof(BangbooGameStartResult) == 0x4, "BangbooGameStartResult enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
