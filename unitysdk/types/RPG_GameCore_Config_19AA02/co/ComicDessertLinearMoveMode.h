#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertLinearMoveMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25686u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComicDessertLinearMoveMode : ::System::Int32 {
    ToSlot = 0,
    ToDoor = 1,
};
static_assert(sizeof(ComicDessertLinearMoveMode) == 0x4, "ComicDessertLinearMoveMode enum size mismatch");
} // namespace RPG::GameCore
