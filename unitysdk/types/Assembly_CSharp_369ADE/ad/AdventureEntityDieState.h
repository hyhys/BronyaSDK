#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventureEntityDieState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62563u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureEntityDieState : ::System::Int32 {
    DieAnimation = 0,
    DelayAfterAnimation = 1,
    Finish = 2,
};
static_assert(sizeof(AdventureEntityDieState) == 0x4, "AdventureEntityDieState enum size mismatch");
} // namespace RPG::Client
