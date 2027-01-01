#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct StableSystemPuzzlePillarStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83553u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StableSystemPuzzlePillarStatus : ::System::Int32 {
    Empty = 0,
    Color0 = 1,
    Color1 = 2,
    Color2 = 3,
};
static_assert(sizeof(StableSystemPuzzlePillarStatus) == 0x4, "StableSystemPuzzlePillarStatus enum size mismatch");
} // namespace RPG::Client::Prop
