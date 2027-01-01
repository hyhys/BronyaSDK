#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct MsaaQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39132u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MsaaQuality : ::System::Int32 {
    Disabled = 1,
    _2x = 2,
    _4x = 4,
    _8x = 8,
};
static_assert(sizeof(MsaaQuality) == 0x4, "MsaaQuality enum size mismatch");
} // namespace RPG::CustomRP
