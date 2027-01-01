#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82950u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelMainPuzzleStateType : ::System::Int32 {
    None = 0,
    Entrance = 1,
    MasterSelect = 2,
    Shop = 3,
    Battle = 4,
    Settle = 5,
};
static_assert(sizeof(ChimeraDuelMainPuzzleStateType) == 0x4, "ChimeraDuelMainPuzzleStateType enum size mismatch");
} // namespace RPG::Client::Prop
