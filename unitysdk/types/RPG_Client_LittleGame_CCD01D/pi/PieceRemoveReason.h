#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct PieceRemoveReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44642u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PieceRemoveReason : ::System::Int32 {
    Unknown = 0,
    Break = 1,
    DownGrading = 2,
    GemPouch = 3,
    CreateBomb = 4,
};
static_assert(sizeof(PieceRemoveReason) == 0x4, "PieceRemoveReason enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
