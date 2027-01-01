#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChronicleConnectionPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19778u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChronicleConnectionPointType : ::System::Int32 {
    Right = 0,
    Left = 1,
    Top = 2,
    Down = 3,
};
static_assert(sizeof(ChronicleConnectionPointType) == 0x4, "ChronicleConnectionPointType enum size mismatch");
} // namespace RPG::GameCore
