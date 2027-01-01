#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct HPBar__ColorMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HPBar__ColorMode : ::System::Int32 {
    Single = 0,
    Ramp = 1,
};
static_assert(sizeof(HPBar__ColorMode) == 0x4, "HPBar__ColorMode enum size mismatch");
} // namespace RPG::Client
