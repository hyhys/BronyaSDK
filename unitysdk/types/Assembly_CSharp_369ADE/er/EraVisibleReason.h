#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EraVisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76666u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EraVisibleReason : ::System::Int32 {
    Default = 0,
    SwitchHand = 1,
};
static_assert(sizeof(EraVisibleReason) == 0x4, "EraVisibleReason enum size mismatch");
} // namespace RPG::Client
