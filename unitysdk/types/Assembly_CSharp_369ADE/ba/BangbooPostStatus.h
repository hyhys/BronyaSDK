#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooPostStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooPostStatus : ::System::Int32 {
    Locked = 0,
    Unlocked = 1,
};
static_assert(sizeof(BangbooPostStatus) == 0x4, "BangbooPostStatus enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
