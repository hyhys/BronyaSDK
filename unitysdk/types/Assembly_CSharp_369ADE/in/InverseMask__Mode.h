#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct InverseMask__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InverseMask__Mode : ::System::Int32 {
    Rect = 0,
    Circle = 1,
};
static_assert(sizeof(InverseMask__Mode) == 0x4, "InverseMask__Mode enum size mismatch");
} // namespace RPG::Client
