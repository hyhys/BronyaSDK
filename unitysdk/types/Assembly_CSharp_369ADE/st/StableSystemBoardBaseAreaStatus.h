#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct StableSystemBoardBaseAreaStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83546u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StableSystemBoardBaseAreaStatus : ::System::Int32 {
    Solid = 0,
    Core = 1,
};
static_assert(sizeof(StableSystemBoardBaseAreaStatus) == 0x4, "StableSystemBoardBaseAreaStatus enum size mismatch");
} // namespace RPG::Client::Prop
