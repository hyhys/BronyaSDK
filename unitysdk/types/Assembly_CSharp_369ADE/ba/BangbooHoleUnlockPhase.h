#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo::ViewModel {
namespace offsets {
struct BangbooHoleUnlockPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87972u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooHoleUnlockPhase : ::System::Int32 {
    None = 0,
    Pending = 1,
    Playing = 2,
};
static_assert(sizeof(BangbooHoleUnlockPhase) == 0x4, "BangbooHoleUnlockPhase enum size mismatch");
} // namespace RPG::Client::ActivityBangboo::ViewModel
