#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83393u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PadType : ::System::Int32 {
    None = 0,
    Start = 1,
    End = 2,
    Normal = 10,
    Transport = 11,
    Obstacle = 101,
    FailAnchor = 102,
    Bridge = 103,
};
static_assert(sizeof(PadType) == 0x4, "PadType enum size mismatch");
} // namespace RPG::Client::Prop
