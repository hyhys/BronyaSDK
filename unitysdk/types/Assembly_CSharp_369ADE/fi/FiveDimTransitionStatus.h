#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FiveDimTransitionStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimTransitionStatus : ::System::Int32 {
    None = 0,
    Opening = 1,
    FadeIn = 2,
    AfterFadeIn = 3,
    Closing = 4,
};
static_assert(sizeof(FiveDimTransitionStatus) == 0x4, "FiveDimTransitionStatus enum size mismatch");
} // namespace RPG::Client
