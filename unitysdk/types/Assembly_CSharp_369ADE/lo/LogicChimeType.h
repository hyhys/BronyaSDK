#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop::ChimePuzzle {
namespace offsets {
struct LogicChimeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83662u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogicChimeType : ::System::Int32 {
    Small = 0,
    Big = 1,
    BigNeighbour = 2,
};
static_assert(sizeof(LogicChimeType) == 0x4, "LogicChimeType enum size mismatch");
} // namespace RPG::Client::Prop::ChimePuzzle
