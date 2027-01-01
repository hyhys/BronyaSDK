#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DecalPuzzleRegionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71809u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DecalPuzzleRegionType : ::System::Int32 {
    Rect = 0,
    Circle = 1,
};
static_assert(sizeof(DecalPuzzleRegionType) == 0x4, "DecalPuzzleRegionType enum size mismatch");
} // namespace RPG::Client
