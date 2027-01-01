#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkCommonOutputSettings__PanningRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46736u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkCommonOutputSettings__PanningRule : ::System::Int32 {
    Speakers = 0,
    Headphones = 1,
};
static_assert(sizeof(AkCommonOutputSettings__PanningRule) == 0x4, "AkCommonOutputSettings__PanningRule enum size mismatch");
