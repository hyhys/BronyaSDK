#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop::ChimePuzzle {
namespace offsets {
struct ChimeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83661u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeType : ::System::Int32 {
    Small = 0,
    Big = 1,
};
static_assert(sizeof(ChimeType) == 0x4, "ChimeType enum size mismatch");
} // namespace RPG::Client::Prop::ChimePuzzle
