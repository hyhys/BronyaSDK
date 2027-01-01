#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PorterPuzzleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83413u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PorterPuzzleMode : ::System::Int32 {
    PerMatchMode = 0,
    GroupMatchMode = 1,
};
static_assert(sizeof(PorterPuzzleMode) == 0x4, "PorterPuzzleMode enum size mismatch");
} // namespace RPG::Client::Prop
