#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkPanningRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46676u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkPanningRule : ::System::Int32 {
    AkPanningRule_Speakers = 0,
    AkPanningRule_Headphones = 1,
};
static_assert(sizeof(AkPanningRule) == 0x4, "AkPanningRule enum size mismatch");
