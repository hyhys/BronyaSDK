#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Match3 {
namespace offsets {
struct PieceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26000u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PieceType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Bomb = 2,
    Special = 3,
};
static_assert(sizeof(PieceType) == 0x4, "PieceType enum size mismatch");
} // namespace RPG::GameCore::Match3
