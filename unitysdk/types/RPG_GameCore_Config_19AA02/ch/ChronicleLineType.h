#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChronicleLineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19780u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChronicleLineType : ::System::Int32 {
    UnKnown = 0,
    Normal = 1,
    Extend = 2,
    Hide = 3,
};
static_assert(sizeof(ChronicleLineType) == 0x4, "ChronicleLineType enum size mismatch");
} // namespace RPG::GameCore
