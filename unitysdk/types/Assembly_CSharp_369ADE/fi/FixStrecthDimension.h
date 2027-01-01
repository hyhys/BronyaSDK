#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FixStrecthDimension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73790u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FixStrecthDimension : ::System::Int32 {
    Mode_1D = 0,
    Mode_2D = 1,
};
static_assert(sizeof(FixStrecthDimension) == 0x4, "FixStrecthDimension enum size mismatch");
} // namespace RPG::Client
